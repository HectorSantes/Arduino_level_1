int motor = 9;  // Pin PWM conectado a la base del transistor (con resistencia)

void setup() {
  pinMode(motor, OUTPUT);
}

void loop() {
  // Motor lento
  analogWrite(motor, 100);
  delay(2000);

  // Motor rápido
  analogWrite(motor, 255);
  delay(2000);

  // Motor apagado
  analogWrite(motor, 0);
  delay(2000);
}
