#include <Servo.h>

Servo miServo;
Servo miServo2;
Servo miServo3;
Servo miServo4;
Servo miServo5;

int potPin = A0;   // Pin analógico donde conectas el potenciómetro

void setup() {
  miServo.attach(9);  // Servo conectado al pin digital 9
   miServo2.attach(8); 
    miServo3.attach(7); 
     miServo4.attach(6); 
      miServo5.attach(5); 
}

void loop() {
  int valor = analogRead(potPin);           // Lee el valor del potenciómetro (0 a 1023)
  int angulo = map(valor, 0, 1023, 0, 180); // Convierte ese valor a un ángulo entre 0° y 180°

  miServo.write(angulo);                    // Mueve el servo al ángulo correspondiente
  delay(15);                                // Pequeña pausa para suavizar el movimiento
}
