#include <Servo.h>
Servo miServo;
void setup() {
  miServo.attach(9);  // Servo conectado al pin digital 9
}

void loop() {
  int pot=analogRead(A0);
  int  tiempo= map(pot,0,1023,5,100);
  for (int ang = 10; ang <= 170; ang += 20) {
  miServo.write(ang);
  delay(tiempo);
}
}
