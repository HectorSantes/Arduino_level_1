int laser = 3;

void setup() {
  pinMode(laser, OUTPUT);
}

void loop() {
  digitalWrite(laser, HIGH);  // Encender láser
  delay(1000);
  digitalWrite(laser, LOW);   // Apagar láser
  delay(1000);
}
