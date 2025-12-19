#include <Servo.h>  // Incluye la librería para servos

Servo miServo;  // Crea un objeto servo

void setup() {
  miServo.attach(9);  // Conecta el servo al pin digital 9
}

void loop() {
  // Gira de 0° a 180°
  for (int angulo = 0; angulo <= 180; angulo++) {
    miServo.write(angulo);   // Mueve el servo al ángulo indicado
    delay(20);               // Espera 20 ms para que se mueva
  }

  // Gira de 180° a 0°
  for (int angulo = 180; angulo >= 0; angulo--) {
    miServo.write(angulo);
    delay(20);
  }
}
