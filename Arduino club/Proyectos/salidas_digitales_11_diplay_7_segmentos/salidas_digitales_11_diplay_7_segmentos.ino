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
 n0();
 n1();
 n2();
 n3();
 n4();
 n5();
 n6();
 n7();
 n8();
 n9();
}

void n0(){
    digitalWrite(ledA,1);
  digitalWrite(ledB,1);
  digitalWrite(ledC,1);
  digitalWrite(ledD,1);
  digitalWrite(ledE,1);
  digitalWrite(ledF,1);
  digitalWrite(ledG,0);
  delay(tiempo);
}
void n1(){
    digitalWrite(ledA,0);
  digitalWrite(ledB,1);
  digitalWrite(ledC,1);
  digitalWrite(ledD,0);
  digitalWrite(ledE,0);
  digitalWrite(ledF,0);
  digitalWrite(ledG,0);
  delay(tiempo);
}
void n2(){
  digitalWrite(ledA,1);
  digitalWrite(ledB,1);
  digitalWrite(ledC,0);
  digitalWrite(ledD,1);
  digitalWrite(ledE,1);
  digitalWrite(ledF,0);
  digitalWrite(ledG,1);
  delay(tiempo);
}
void n3(){
  digitalWrite(ledA,1);
  digitalWrite(ledB,1);
  digitalWrite(ledC,1);
  digitalWrite(ledD,1);
  digitalWrite(ledE,0);
  digitalWrite(ledF,0);
  digitalWrite(ledG,1);
  delay(tiempo);
  }
  void n4(){
  digitalWrite(ledA,0);
  digitalWrite(ledB,1);
  digitalWrite(ledC,1);
  digitalWrite(ledD,0);
  digitalWrite(ledE,0);
  digitalWrite(ledF,1);
  digitalWrite(ledG,1);
  delay(tiempo);
    }
    void n5(){
  digitalWrite(ledA,1);
  digitalWrite(ledB,0);
  digitalWrite(ledC,1);
  digitalWrite(ledD,1);
  digitalWrite(ledE,0);
  digitalWrite(ledF,1);
  digitalWrite(ledG,1);
  delay(tiempo);
    }
    void n6(){
  digitalWrite(ledA,1);
  digitalWrite(ledB,0);
  digitalWrite(ledC,1);
  digitalWrite(ledD,1);
  digitalWrite(ledE,1);
  digitalWrite(ledF,1);
  digitalWrite(ledG,1);
  delay(tiempo);
    }
   void n7(){
    digitalWrite(ledA,1);
  digitalWrite(ledB,1);
  digitalWrite(ledC,1);
  digitalWrite(ledD,0);
  digitalWrite(ledE,0);
  digitalWrite(ledF,0);
  digitalWrite(ledG,0);
  delay(tiempo);
   }
   void n8(){
     digitalWrite(ledA,1);
  digitalWrite(ledB,1);
  digitalWrite(ledC,1);
  digitalWrite(ledD,1);
  digitalWrite(ledE,1);
  digitalWrite(ledF,1);
  digitalWrite(ledG,1);
  delay(tiempo);
    }
 void n9(){
   digitalWrite(ledA,1);
  digitalWrite(ledB,1);
  digitalWrite(ledC,1);
  digitalWrite(ledD,0);
  digitalWrite(ledE,0);
  digitalWrite(ledF,1);
  digitalWrite(ledG,1);
  delay(tiempo);
  }
    
