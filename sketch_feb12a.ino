#include <Servo.h>

Servo myservo1;
Servo myservo2;

void setup() {
  myservo1.attach(9);
  myservo2.attach(10);
}

void loop() {

  for (int i = 0; i < 5; i++) {   // Repeat 3 times

    myservo1.write(0);
    myservo2.write(0);
    delay(500);

    myservo1.write(90);
    myservo2.write(90);
    delay(500);

    myservo1.write(180);
    myservo2.write(180);
    delay(500);
  }

  while(true);  // Stop after 3 loops (do nothing forever)
}
