#include <Servo.h>

Servo servo1;
Servo servo2;

void setup() {
  servo1.attach(9);
  servo2.attach(10);

  servo1.write(0);
  servo2.write(180);
  delay(1000);
}

void loop() {

  // 0 to 90
  for (int angle = 0; angle <= 90; angle++) {
    servo1.write(angle);
    servo2.write(180 - angle);
    delay(10);
  }

  // Stop at 90 for 1 second
  delay(1000);

  // 90 to 180
  for (int angle = 90; angle <= 180; angle++) {
    servo1.write(angle);
    servo2.write(180 - angle);
    delay(10);
  }

  // Return directly from 180 to 0
  for (int angle = 180; angle >= 0; angle--) {
    servo1.write(angle);
    servo2.write(180 - angle);
    delay(10);
  }
}
