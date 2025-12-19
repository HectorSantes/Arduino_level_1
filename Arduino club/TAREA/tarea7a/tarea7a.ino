// Pines de los potenciómetros
int pot1 = A0;
int pot2 = A1;
int pot3 = A2;

// Pines PWM de los motores
int motor1 = 9;
int motor2 = 10;
int motor3 = 11;

// Variables de lectura
int valPot1 = 0;
int valPot2 = 0;
int valPot3 = 0;

void setup() {
  pinMode(motor1, OUTPUT);
  pinMode(motor2, OUTPUT);
  pinMode(motor3, OUTPUT);
}

void loop() {

  // Leer potenciómetros (0–1023)
  valPot1 = analogRead(pot1);
  valPot2 = analogRead(pot2);
  valPot3 = analogRead(pot3);

  // Convertir lectura a PWM (0–255)
  int velocidad1 = map(valPot1, 0, 1023, 0, 255);
  int velocidad2 = map(valPot2, 0, 1023, 0, 255);
  int velocidad3 = map(valPot3, 0, 1023, 0, 255);

  // Controlar velocidad de los motores
  analogWrite(motor1, velocidad1);
  analogWrite(motor2, velocidad2);
  analogWrite(motor3, velocidad3);

  delay(20);  // Pequeña pausa para estabilidad (opcional)
}
