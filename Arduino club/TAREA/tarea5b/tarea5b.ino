int potPin = A0;

void setup() {
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(7, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(9, OUTPUT);
}

void loop() {
  int potValue = analogRead(potPin);
  
  // Apagar todos los LEDs
  digitalWrite(5, LOW);
  digitalWrite(6, LOW);
  digitalWrite(7, LOW);
  digitalWrite(8, LOW);
  digitalWrite(9, LOW);
  
  // Encender segÃºn el rango
  if (potValue >= 0 && potValue <= 200) {
    digitalWrite(5, HIGH);
  } else if (potValue <= 400) {
    digitalWrite(6, HIGH);
  } else if (potValue <= 600) {
    digitalWrite(7, HIGH);
  } else if (potValue <= 800) {
    digitalWrite(8, HIGH);
  } else {
    digitalWrite(9, HIGH);
  }
  
  delay(100);
}
