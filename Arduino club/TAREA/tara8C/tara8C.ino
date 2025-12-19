#include <Stepper.h>

int pasos = 2048;

Stepper motorA(pasos, 8,10,9,11);   // igual que antes
Stepper motorB(pasos, 4,6,5,7);

int potA = A0;
int potB = A1;

void setup(){
  motorA.setSpeed(5);
  motorB.setSpeed(5);
}

void loop(){

  int valA = analogRead(potA);     // 0 - 1023
  int velA = map(valA,0,1023,0,15);
  motorA.setSpeed(velA);
  motorA.step(1);                  // 1 paso según pot

  int valB = analogRead(potB);
  int velB = map(valB,0,1023,0,15);
  motorB.setSpeed(velB);
  motorB.step(1);
}
