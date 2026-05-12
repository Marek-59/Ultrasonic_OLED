제목 : ESP32 초음파 거리측정기 | LED 바그래프 + OLED 실시간 표시

ESP32 마이크로컨트롤러와 HC-SR04 초음파 센서, 0.96인치 OLED 디스플레이, 그리고 10개의 LED로 구성된 거리 측정 프로젝트입니다.
초음파 센서는 음파를 발사하고 반사되어 돌아오는 시간을 측정해 거리를 계산합니다.
측정된 거리는 거리(cm) = 시간 × 0.0342 / 2 공식으로 계산되며, OLED 화면에 실시간으로 표시됩니다.
측정 범위는 0~50cm이며, 범위를 초과하면 LED가 모두 꺼지고 OLED 화면도 초기화됩니다.
10개의 LED는 색상 순서대로 빨강→노랑→초록→파랑→흰색으로 배치되어 있습니다.
거리가 가까울수록 빨간 LED 쪽만 켜지고, 멀어질수록 흰색 방향으로 더 많은 LED가 점등됩니다.
5cm 단위로 하나씩 LED가 추가되어, 50cm에서는 10개 전부가 켜지는 시각적 거리 바(bar) 역할을 합니다.
초음파, OLED, LED를 결합한 직관적인 거리 시각화 프로젝트로, ESP32 입문자에게 적합합니다.

Parts

- ESP32 30Pins
- HC-SR04
- 0.96" OLED 디스플레이 (I2C)



제목 : ESP32 Ultrasonic Distance Meter | LED Bar Graph + OLED Display

This is a distance-measuring project built with an ESP32, an HC-SR04 ultrasonic sensor, a 0.96" OLED display, and 10 LEDs.
The ultrasonic sensor emits a sound pulse and calculates distance based on the time it takes for the echo to return.
Distance is computed using the formula: distance (cm) = duration × 0.0342 / 2, and displayed live on the OLED screen.
The effective measurement range is 0–50 cm; beyond that, all LEDs turn off and the OLED clears.
The 10 LEDs are arranged in color order: red → yellow → green → blue → white.
The closer the object, only the red LEDs light up; the farther away it is, more LEDs illuminate toward the white end.
One additional LED turns on for every 5 cm of distance, creating a visual LED bar graph effect.
This intuitive distance visualizer combining ultrasonic sensing, OLED, and LEDs is a great beginner-friendly ESP32 project.

Parts

- ESP32 30Pins
- HC-SR04
- 0.96" OLED Display (I2C)
