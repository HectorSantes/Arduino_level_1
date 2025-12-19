#include <Servo.h>

Servo miServo;

int potPin = A0;   // Pin analógico donde conectas el potenciómetro

void setup() {
  miServo.attach(9);  // Servo conectado al pin digital 9
}

void loop() {
  int valor = analogRead(potPin);           // Lee el valor del potenciómetro (0 a 1023)
  int angulo = map(valor, 0, 1023, 0, 180); // Convierte ese valor a un ángulo entre 0° y 180°

  miServo.write(angulo);                    // Mueve el servo al ángulo correspondiente
  delay(15);                                // Pequeña pausa para suavizar el movimiento
}
