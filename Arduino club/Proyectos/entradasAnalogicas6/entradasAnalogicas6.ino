void setup() {
Serial.begin(9600);
}

void loop() {
int foto=analogRead(A0);
Serial.println(foto);
}
