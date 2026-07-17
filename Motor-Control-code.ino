#include <Servo.h>

Servo s1;
Servo s2;
Servo s3;
Servo s4;

void setup() {
  s1.attach(3);   // Change pins if needed
  s2.attach(5);
  s3.attach(6);
  s4.attach(9);
}

void loop() {

  // --- Sweep all servos for 2 seconds ---
  unsigned long startTime = millis();

  while (millis() - startTime < 2000) {   // 2 seconds
    for (int pos = 0; pos <= 180; pos++) {
      s1.write(pos);
      s2.write(pos);
      s3.write(pos);
      s4.write(pos);
      delay(5);
    }

    for (int pos = 180; pos >= 0; pos--) {
      s1.write(pos);
      s2.write(pos);
      s3.write(pos);
      s4.write(pos);
      delay(5);
    }
  }

  // --- Hold all motors at 90 degrees ---
  s1.write(90);
  s2.write(90);
  s3.write(90);
  s4.write(90);

  while (true);  // Stop the loop forever
}
