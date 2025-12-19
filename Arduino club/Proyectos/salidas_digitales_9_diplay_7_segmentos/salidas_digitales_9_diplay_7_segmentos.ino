int ledA=1;
int ledB=2;
int ledC=3;
int ledD=4;
int ledE=5;
int ledF=6;
int ledG=7;
int tiempo=1000;

void setup() {
pinMode (ledA,OUTPUT);
pinMode (ledB,OUTPUT);
pinMode (ledC,OUTPUT);
pinMode (ledD,OUTPUT);
pinMode (ledE,OUTPUT);
pinMode (ledF,OUTPUT);
pinMode (ledG,OUTPUT);

}

void loop() {
  digitalWrite(ledA,1);
  delay(tiempo);
  digitalWrite(ledA,0);
  delay(tiempo);
    digitalWrite(ledB,1);
  delay(tiempo);
  digitalWrite(ledB,0);
  delay(tiempo);
    digitalWrite(ledC,1);
  delay(tiempo);
  digitalWrite(ledC,0);
  delay(tiempo);
    digitalWrite(ledD,1);
  delay(tiempo);
  digitalWrite(ledD,0);
  delay(tiempo);
    digitalWrite(ledE,1);
  delay(tiempo);
  digitalWrite(ledE,0);
  delay(tiempo);
    digitalWrite(ledF,1);
  delay(tiempo);
  digitalWrite(ledF,0);
  delay(tiempo);
    digitalWrite(ledG,1);
  delay(tiempo);
  digitalWrite(ledG,0);
  delay(tiempo);
  
  
}
