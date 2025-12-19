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
  //CERO
  digitalWrite(ledA,1);
  digitalWrite(ledB,1);
  digitalWrite(ledC,1);
  digitalWrite(ledD,1);
  digitalWrite(ledE,1);
  digitalWrite(ledF,1);
  digitalWrite(ledG,0);
  delay(tiempo);
  //UNO
  digitalWrite(ledA,0);
  digitalWrite(ledB,1);
  digitalWrite(ledC,1);
  digitalWrite(ledD,0);
  digitalWrite(ledE,0);
  digitalWrite(ledF,0);
  digitalWrite(ledG,0);
  delay(tiempo);
  //DOS
  digitalWrite(ledA,1);
  digitalWrite(ledB,1);
  digitalWrite(ledC,0);
  digitalWrite(ledD,1);
  digitalWrite(ledE,1);
  digitalWrite(ledF,0);
  digitalWrite(ledG,1);
  delay(tiempo);
  //TRES
  digitalWrite(ledA,1);
  digitalWrite(ledB,1);
  digitalWrite(ledC,1);
  digitalWrite(ledD,1);
  digitalWrite(ledE,0);
  digitalWrite(ledF,0);
  digitalWrite(ledG,1);
  delay(tiempo);
  //CUATRO
  digitalWrite(ledA,0);
  digitalWrite(ledB,1);
  digitalWrite(ledC,1);
  digitalWrite(ledD,0);
  digitalWrite(ledE,0);
  digitalWrite(ledF,1);
  digitalWrite(ledG,1);
  delay(tiempo);
  //CINCO
  digitalWrite(ledA,1);
  digitalWrite(ledB,0);
  digitalWrite(ledC,1);
  digitalWrite(ledD,1);
  digitalWrite(ledE,0);
  digitalWrite(ledF,1);
  digitalWrite(ledG,1);
  delay(tiempo);
  //SEIS
  digitalWrite(ledA,1);
  digitalWrite(ledB,0);
  digitalWrite(ledC,1);
  digitalWrite(ledD,1);
  digitalWrite(ledE,1);
  digitalWrite(ledF,1);
  digitalWrite(ledG,1);
  delay(tiempo);
  //SIETE
  digitalWrite(ledA,1);
  digitalWrite(ledB,1);
  digitalWrite(ledC,1);
  digitalWrite(ledD,0);
  digitalWrite(ledE,0);
  digitalWrite(ledF,0);
  digitalWrite(ledG,0);
  delay(tiempo);
  //OCHO
  digitalWrite(ledA,1);
  digitalWrite(ledB,1);
  digitalWrite(ledC,1);
  digitalWrite(ledD,1);
  digitalWrite(ledE,1);
  digitalWrite(ledF,1);
  digitalWrite(ledG,1);
  delay(tiempo);
  //NUEVE
  digitalWrite(ledA,1);
  digitalWrite(ledB,1);
  digitalWrite(ledC,1);
  digitalWrite(ledD,0);
  digitalWrite(ledE,0);
  digitalWrite(ledF,1);
  digitalWrite(ledG,1);
  delay(tiempo);
}
