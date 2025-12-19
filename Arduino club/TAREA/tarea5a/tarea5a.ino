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
  int delayTime = map(potValue, 0, 1023, 50, 1000);

  digitalWrite(5, HIGH);
  delay(delayTime);
  digitalWrite(5, LOW);
  delay(delayTime);
  
  digitalWrite(6, HIGH);
  delay(delayTime);
  digitalWrite(6, LOW);
  delay(delayTime);
  
  digitalWrite(7, HIGH);
  delay(delayTime);
  digitalWrite(7, LOW);
  delay(delayTime);
  
  digitalWrite(8, HIGH);
  delay(delayTime);
  digitalWrite(8, LOW);
  delay(delayTime);
  
  digitalWrite(9, HIGH);
  delay(delayTime);
  digitalWrite(9, LOW);
  delay(delayTime);
}
