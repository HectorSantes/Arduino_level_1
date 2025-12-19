int led1=5;
int led2=6;
int led3=9;
int led4=10;
int led5=11;
int tiempo=200;
int valor=0;
void setup(){
  pinMode(led1,OUTPUT);
  pinMode(led2,OUTPUT);
  pinMode(led3,OUTPUT);
  pinMode(led4,OUTPUT);
  pinMode(led5,OUTPUT);
  }
  void loop(){
    //led1
    analogWrite(led1,valor);
    analogWrite(led2,valor);
    analogWrite(led3,valor);
    analogWrite(led4,valor);
    analogWrite(led5,valor);
    delay(tiempo);
    valor=valor+50;
    if(valor>255){
      valor=0;}
  }
