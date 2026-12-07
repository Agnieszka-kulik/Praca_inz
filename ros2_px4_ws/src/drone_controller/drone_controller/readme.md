
Opis plików `drone_controller` - kaskadowego regulatora osi yaw dla PX4.

System działa z wykorzystaniem dwóch niezależnych pętli czasowych:
- pętla zewnętrzna (50 Hz) - obliczanie uchybu kąta i wyznaczanie zadanej prędkości kątowej
- pętla wewnętrzna (250 Hz) - obliczanie uchybu prędkości oraz wyliczanie wymaganego momentu obrotowego
- wyliczony moment jest skalowany do wartości znormalizowanej a następnie przesyłany do modułu mc_rate_control w px4

1. `pid.py`

init - potrzebuje wpisania parametrów kp, ki, kd oraz saturację sygnału wyjściowego output_min oraz output_max. Inicjalizacja nastaw regulatora oraz progów nasycenia wyjścia

_limit_integral - wewnętrzna metoda zabezpieczająca człon całkujący przed przekroczeniem dopuszczalnego zakresu wartości 

update - wylicza sygnał sterujący na podstawie bieżącego uchybu error oraz kroku czasowego dt

resert - resetuje wartość całki oraz poprzedniego uchybu

set_gains - pozwala zmienić wartości wzmocnień regulatora



2. `controller.py`
Jest to regulator kaskadowy stabilizacji obrotu (yaw) drona.
Regulator (tymaczasowo) zaimplementowany w Pythonie skałda się z dwóch części:
- regulator zewnętrzy P (kąt)
- regulator wewnętrzny PI (prędkość)
Zawiera funkcję pomocnniczą wrap_angle sprowadzającą kąt do przedziału $[-\pi, \pi]$, klasę wyliczneniową YawMode (ANGLE, RATE)

init - utworzenie dwóch instancji klasu PID:
- angle_pid z saturacją na maksylaną prędkość
- rate_pid z saturacją na maksymalny moment

initialization - ustawia bieżący kąt na docelowy, czyli zaczynając dron nie zmieni miejsca co zapobiega gwałtownemu szarpnięciu. Regulatory PID są resertowane, zeruje regualtory oraz ustawia tryb pracy

set_angle - jeśli tryb zostanie zmieniony to resetowane są regulatory (w szczególności chodzi o wyzerowanie całki oraz poprzednioego błedu), wznaczony kąt jest rzutowyany na kąt -\pi do \pi

set_range - pominęcie pętli kąta same sterowanie prędkością

update_outer - aktualizacja zewnętrznej pętli sterowania. Zwracana jest zadana prędkość

update_inner - aktualizacja wewnętrznej pętli sterowania, zwracany jest moment yaw [Nm]

update - zwraca aktualnie działąjący tryb angle lub rate

3. `uart_com.py`
Klasa, która stanowi komunikację pomiędzy płytką FPGA a symulacją komputerową w Gazebo (HIL - hardware in the loop)

4. `sensor_interface.py`
Odczyt kąta i prędkości z drona px4 w symulacji. Zostały utworzone subscrybcje 
Dodatni kąt - ruch zgodnie z wskazówkami zegara
Źródło danych:
- żyroskop /fmu/out/sensor_combined
- prędkość /fmu/out/vehicle_angular_velocity 

Odebrane dane są w callbackach odczytywane a jeśli są gotowe to są wysyłane przez funkcję data_fresh.

5. `px4_interface.py`
Wysyłanie momentu dla osi yaw do zmodyfikowanego mc_rate_control w px4 z wykorzystaniem osobnego typu danych DebugValue



6. `yaw_node.py`
łówny węzeł wykonawczy ROS 2 (`YawControllerNode`), łączący wszystkie powyższe moduły w działający system czasu rzeczywistego.

* Zarządzanie pętlami: Uruchamia dwa niezależne timery ROS 2 – `angle_timer` (50 Hz) oraz `rate_timer` (250 Hz), kontrolując rzeczywisty krok czasowy `dt` (`_loop_dt`) i odrzucając próbki w przypadku zacięć zegara.
* Bezpieczeństwo (Fail-safe): Funkcja `_check_sensors()` stale monitoruje świeżość danych telemetrycznych. W przypadku zaniku komunikacji z PX4 regulator jest natychmiast resetowany, a sterowanie oddawane do autopilota.
* Interfejs ROS 2:
  * Subskrypcja: `/yaw_controller/yaw_setpoint` (`std_msgs/Float64`) – zadawanie kąta kursu w radianach.
  * Usługa (Service): `/yaw_controller/enable` (`std_srvs/SetBool`) – bezpieczne włączanie i wyłączanie przejęcia sterowania osią yaw.
  * Publikatory diagnostyczne: `/yaw_controller/desired_rate`, `/yaw_controller/torque_nm`, `/yaw_controller/torque_norm`.
  * Parametry dynamiczne: Obsługa zmiany nastaw PID (`angle_pid.*`, `rate_pid.*`) oraz skali momentu (`torque_scale_nm`) w locie za pomocą `ros2 param set`.



7. `yaw_plot_node.py`
Odczytuje dane z drona a następnie publikuje dane, które można wykorzystać do tworzenia wykresu:
- yaw_rad
- yaw_deg
- yaw_rate
- yaw_rate_deg

8. `yaW_node_uart.py`
Węzeł odpowiedzialny za komunikację z płtyką FPGA z wykorzystaniem transmisji szeregowej UART