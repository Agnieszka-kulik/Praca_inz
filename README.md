# Praca_inz
Neuromorficzny regulator stabilizacji lotu BSP zaimplementowany w układzie FPGA



# Cel pracy:

Celem pracy jest zaprojektowanie oraz zaimplementowanie neuromorficznego regulatora PID (ang. spike-based PID) do stabilizacji orientacji bezzałogowego statku powietrznego (BSP), zrealizowanego natywnie w języku opisu sprzętu (VHDL/Verilog) w układzie FPGA. Działanie opracowanego regulatora zostanie porównane z klasycznym regulatorem PID, zaimplementowanym w tym samym układzie FPGA, pod względem dokładności regulacji, użycia zasobów logicznych oraz szacowanego zużycia energii. Weryfikacja zostanie przeprowadzona na podstawie symulacji oraz syntetycznych sygnałów referencyjnych, odwzorowujących dynamikę pętli stabilizacji orientacji BSP.

# Realizacja:

W pierwszym etapie zostaną przeprowadzone badania literaturowe, które uwzględnią następujące aspekty: modele neuronów impulsowych (w szczególności model LIF - Leaky Integrate and Fire) oraz zasady działania impulsowych sieci neuronowych (SNN - Spiking Neural Networks), istniejące implementacje regulatorów typu spike-PID w układach FPGA i układach neuromorficznych, dotychczasowe prace dotyczące neuromorficznego sterowania dronami oraz metody kodowania sygnałów sensorycznych i sterujących w domenie impulsowej (m.in. modulację częstotliwości impulsów, PFM - Pulse Frequency Modulation). Na tej podstawie podjęta zostanie decyzja dotycząca sposobu generowania sygnału sterującego (PWM - Pulse Width Modulation lub PFM) wraz z uzasadnieniem wyboru.

W drugim etapie zaprojektowana zostanie modułowa architektura sprzętowa regulatora w języku opisu sprzętu, obejmująca moduł neuronu LIF realizujący funkcję regulatora, moduł generowania i przetwarzania sygnałów referencyjnych w domenie impulsowej oraz moduł generowania sygnału sterującego (PWM/PFM). Poprawność działania poszczególnych modułów zostanie zweryfikowana w symulacji (ang. testbench). Równolegle, jako punkt odniesienia do dalszych porównań, w tym samym układzie FPGA zaimplementowany zostanie klasyczny regulator PID.

W trzecim etapie w środowisku symulacyjnym przeprowadzona zostanie seria eksperymentów porównawczych obu regulatorów, z wykorzystaniem syntetycznych sygnałów referencyjnych odwzorowujących typowe zmiany zadanej orientacji BSP. Porównanie obejmować będzie dokładność śledzenia sygnału referencyjnego, użycie zasobów logicznych układu FPGA oraz szacowane zużycie energii na podstawie raportów syntezy.

Opcjonalnie, w miarę dostępności czasu, planowane jest rozszerzenie prac o:
- integrację regulatora z rzeczywistym czujnikiem IMU (interfejs I2C/SPI) oraz weryfikację działania na prostym stanowisku testowym z pojedynczym silnikiem lub aktuatorem;
- rozszerzenie testów o pomiar rzeczywistego opóźnienia (latencji) pętli sterowania na sprzęcie;
- integrację z fizyczną platformą latającą (BSP) i weryfikację w warunkach stanowiskowych lub docelowo w locie;
- rozszerzenie regulatora o mechanizm wygładzania (interpolacji) zmian zadanej orientacji, inspirowany rozwiązaniami stosowanymi w neuromorficznym sterowaniu trajektorią ramion robotycznych.

Uzyskane wyniki oraz opracowana architektura sprzętowa zostaną udokumentowane w formie umożliwiającej ich dalsze wykorzystanie jako podstawa do kontynuacji prac badawczych
