#include <Servo.h> 

Servo miServo;  

void setup() {
  miServo.attach(9);  
}

void loop() {
  for (int angulo = 10; angulo <= 175; angulo+=10) {
    miServo.write(angulo);   
    delay(20);               // Espera 20 ms para que se mueva
  }
  for (int angulo = 170; angulo >5; angulo-=10) {
    miServo.write(angulo);   
    delay(20);               // Espera 20 ms para que se mueva
  }
}
