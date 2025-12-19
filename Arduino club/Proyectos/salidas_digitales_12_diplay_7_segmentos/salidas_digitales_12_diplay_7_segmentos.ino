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
 n(1,1,1,1,1,1,0);//cero
 n(0,1,1,0,0,0,0);//uno
 n(1,1,0,1,1,0,1);//dos
 n(1,1,1,1,0,0,1);//tres
 n(0,1,1,0,0,1,1);//cuatro
 n(1,0,1,1,0,1,1);//cinco
 n(1,0,1,1,1,1,1);//seis
 n(1,1,1,0,0,0,0);//siete
 n(1,1,1,1,1,1,1);//ocho
 n(1,1,1,0,0,1,1);//nueve
 
}

void n(int a,int b,int c,int d,int e, int f,int g){
    digitalWrite(ledA,a);
  digitalWrite(ledB,b);
  digitalWrite(ledC,c);
  digitalWrite(ledD,d);
  digitalWrite(ledE,e);
  digitalWrite(ledF,f);
  digitalWrite(ledG,g);
  delay(tiempo);
}
