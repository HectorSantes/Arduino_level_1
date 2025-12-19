#include<Stepper.h>
int pasosPorVuelta = 2048;  
Stepper motor(pasosPorVuelta, 8, 10, 9, 11);
void setup() {
motor.setSpeed(10); 
}
void loop() {
  motor.step(2048);   // 1 vuelta completa
  delay(1000);
  motor.step(-2048);  // 1 vuelta en sentido contrario
  delay(1000);
    
}
