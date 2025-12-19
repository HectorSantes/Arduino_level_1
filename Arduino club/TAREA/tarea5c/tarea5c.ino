int potPin = A0;

void setup() {
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(11, OUTPUT);
}

void loop() {
  int potValue = analogRead(potPin);
  int brightness = map(potValue, 0, 1023, 0, 255);

  analogWrite(9, brightness);
  analogWrite(10, brightness);
  analogWrite(11, brightness);
  
  delay(20);
}
