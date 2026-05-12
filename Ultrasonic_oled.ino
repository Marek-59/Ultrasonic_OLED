#include <dummy.h>
#include <Wire.h>
#include <U8g2lib.h>  //OLED display library

U8G2_SH1106_128X64_NONAME_F_HW_I2C u8g2(U8G2_R0, /* reset=*/ U8X8_PIN_NONE);

const int trigPin = 12; //trig pin of sonic sensor
const int echoPin = 13; //echo pin of sonic sensor

String distanceCM;

// Pin Number
const int ledPin[] = {14, 27, 26, 25, 33, 32, 16, 18, 19, 23};

void setup() {
  Serial.begin(115200);
  delayMicroseconds(2);

  u8g2.begin();
  u8g2.enableUTF8Print();

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);


  for (int i = 0; i < 10; i++) {
    pinMode(ledPin[i], OUTPUT);
    digitalWrite(ledPin[i], LOW);
  }
  
}

void loop() {
  u8g2.setFont(u8g2_font_ncenB24_tr); 
  u8g2.setFontDirection(0);
  u8g2.firstPage();

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(2);

  //
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(2);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);

  int distance = duration * 0.0342 / 2;

  Serial.print("Distance : ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(100);

  if (distance <= 50) {
    //initLed();
    int indexLed = distance / 5;
    if (indexLed > 9) indexLed = 9;
    if (indexLed <= -1) indexLed = 0;

    for (int i = 0; i <= indexLed; i++) {
      digitalWrite(ledPin[i], HIGH);
    }

    for (int i = indexLed+1; i < 10; i++) {
      digitalWrite(ledPin[i], LOW);
    }

    distanceCM = (String(distance) + " cm");

    u8g2.clearBuffer();
    u8g2.drawStr(20, 40, distanceCM.c_str());
    u8g2.sendBuffer();

    delay(120);
  } else {
    initLed();
    u8g2.clearBuffer();
    u8g2.sendBuffer();
  }
}

void initLed() {
  for (int i = 0; i < 10; i++) {
      digitalWrite(ledPin[i], LOW);
      u8g2.sendBuffer();
    }
}
