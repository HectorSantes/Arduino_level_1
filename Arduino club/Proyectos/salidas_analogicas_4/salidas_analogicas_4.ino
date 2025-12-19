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
    for(int i=0;i<255;i=i+10){
    analogWrite(led1,i);
    analogWrite(led2,i);
    analogWrite(led3,i);
    analogWrite(led4,i);
    analogWrite(led5,i);
    delay(tiempo);
    }
  }
