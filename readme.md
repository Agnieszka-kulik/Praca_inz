Foldery:
* PX4-Autopilot: https://px4.io/
Zawiera wszystkie pliki potrzebne do uruchomienia symulacji

* ros2_px4_ws
Zawiera pliki pozwalające na komunikację z symulacją.
Opis tych plików znajduje się: <br>

ros2_px4_ws/src/drone_controller/drone_controller/readme.md




Aby uruchomić wszystkie potrzebne okna w wsl:

**OKNO 1: odpalenie symulacji** <br>
cd ~/praca_inz/PX4-Autopilot<br>
make px4_sitl gz_x500 <br>

Jak problemy z poprawnym otwarciem symulacji: <br>
glxinfo -B <br>
export GALLIUM_DRIVER=d3d12 <br>
export MESA_D3D12_DEFAULT_ADAPTER_NAME="NVIDIA" <br>
export QT_QPA_PLATFORM=xcb <br>


**OKNO 2: Agent DDS** <br>
cd ~/praca_inz/ros2_px4_ws/src/ source /opt/ros/jazzy/setup.bash <br>
source ~/praca_inz/ros2_px4_ws/install/setup.bash <br>
MicroXRCEAgent udp4 -p 8888 <br>

**OKNO 3: program ros2** <br>
cd ~/praca_inz/ros2_px4_ws/src/ <br>
source /opt/ros/jazzy/setup.bash <br>
source ~/praca_inz/ros2_px4_ws/install/setup.bash <br>
ros2 run example_mode_manual_cpp example_mode_manual <br>

w razie problemów: <br>
ros2 daemon stop <br>
ros2 daemon start <br>

**OKNO 4: sterowanie i wizualizacja qground** <br>
./QGroundControl-x86_64.AppImage <br>

**OKNO 5: sterowanie z klawiatury** <br>
python3 ~/sterowanie.py <br>

**OKNO 6: uruchomienie node wraz ze sterownikiem** <br>
cd ~/praca_inz/ros2_px4_ws/ <br>
source /opt/ros/jazzy/setup.bash <br>
source ~/praca_inz/ros2_px4_ws/install/setup.bash <br>
ros2 run drone_controller controller yaw_plot <br>

przy zmianach: <br>
colcon build --packages-select drone_controller --symlink-install <br>

**OKNO 7: zadawanie parametrów** <br>
ros2 service call /yaw_controller/enable std_srvs/srv/SetBool "{data: true} <br>

ros2 topic pub --once /yaw_controller/yaw_setpoint std_msgs/msg/Float64 "{data: 0.1}" <br>

