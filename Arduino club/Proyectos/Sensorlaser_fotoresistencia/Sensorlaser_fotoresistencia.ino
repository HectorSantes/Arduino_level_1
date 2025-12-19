int laser = 3;
int sensor = A0;

int valor_base = 0;   // luz con láser
int valor = 0;

void setup() {
  pinMode(laser, OUTPUT);
  Serial.begin(9600);

  digitalWrite(laser, HIGH);
  delay(500);  // tiempo para estabilizar el láser

  // Leer la luz inicial con el láser apuntando
  valor_base = analogRead(sensor);
  Serial.print("Valor base (láser apuntando): ");
  Serial.println(valor_base);
}

void loop() {
  valor = analogRead(sensor);

  // Detecta si el valor cae más del 40%
  if (valor < valor_base * 0.6) {
    Serial.println("** ALERTA: El láser fue interrumpido **");
  }

  delay(100);
}
