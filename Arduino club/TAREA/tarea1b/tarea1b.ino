int leds[] = {1,2,3,4,5,6,7};  // Pines de los LEDs
int tiempo = 1000;              // medio segundo

void setup() {
  for (int i = 0; i < 7; i++) {
    pinMode(leds[i], OUTPUT);
  }
}

void loop() {
  // Encendido hacia el centro
  for (int i = 0; i < 4; i++) {
    apagarTodo();
    digitalWrite(leds[i], HIGH);           // Lado izquierdo
    digitalWrite(leds[6 - i], HIGH);       // Lado derecho
    delay(tiempo);
  }

  // Encendido de regreso (hacia afuera)
  for (int i = 2; i > 0; i--) {
    apagarTodo();
    digitalWrite(leds[i], HIGH);           
    digitalWrite(leds[6 - i], HIGH);       
    delay(tiempo);
  }
}

void apagarTodo() {
  for (int i = 0; i < 7; i++) {
    digitalWrite(leds[i], LOW);
  }
}
