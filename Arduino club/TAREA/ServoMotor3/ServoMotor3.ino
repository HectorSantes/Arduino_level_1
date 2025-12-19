#include <Servo.h>
Servo miServo;
void setup() {
  miServo.attach(9);  // Servo conectado al pin digital 9
}

void loop() {
  int pot=analogRead(A0);
  int  ang= map(pot,0,1023,10,170);
  miServo.write(ang);
  delay(250);
}
