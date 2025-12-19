int led1=5;
int led2=6;
int led3=9;
int led4=10;
int led5=11;
int tiempo=200;

void setup(){
  pinMode(led1,OUTPUT);
  pinMode(led2,OUTPUT);
  pinMode(led3,OUTPUT);
  pinMode(led4,OUTPUT);
  pinMode(led5,OUTPUT);
  }
  void loop(){
    //led1
    analogWrite(led1,50);
    analogWrite(led2,100);
    analogWrite(led3,150);
    analogWrite(led4,200);
    analogWrite(led5,250);
    delay(tiempo);
  
  }
