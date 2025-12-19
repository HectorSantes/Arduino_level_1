int pot = A0;     // Potenciómetro
int ENA = 9;      // Habilitador con PWM (pin 1 del L293D)
int IN1 = 10;     // Control del motor
int IN2 = 11;     // Control del motor

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(pot, INPUT);
}

void loop() {

  // Leer potenciómetro (0 - 1023)
  int lectura = analogRead(pot);

  // Convertir a velocidad PWM (0 - 255)
  int velocidad = map(lectura, 0, 1023, 0, 255);

  // Giro hacia adelante
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  // Velocidad según potenciómetro
  analogWrite(ENA, velocidad);

  delay(20);  // Pequeño delay para estabilidad
}
