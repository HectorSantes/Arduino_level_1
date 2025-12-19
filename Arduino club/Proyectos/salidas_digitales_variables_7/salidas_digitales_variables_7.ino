int tiempo = 500;

void setup() {
  for (int i = 1; i < 8; i++) {
    pinMode(i, OUTPUT); 
  }
}

void loop() {
  sec1();
  sec2();
}

void sec1() {
  for (int i = 1; i < 8; i++) {
    digitalWrite(i, 1);
    delay(tiempo);
    digitalWrite(i, 0);
    delay(tiempo);
  }

  for (int i = 7; i >= 1; i--) {
    digitalWrite(i, 1);
    delay(tiempo);
    digitalWrite(i, 0);
    delay(tiempo);
  } 
}

void sec2() {
  for (int i = 1; i < 8; i++) {
    digitalWrite(i, 1);
    delay(tiempo);
  }

  
 
}
