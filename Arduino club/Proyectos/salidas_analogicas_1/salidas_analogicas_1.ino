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
    delay(tiempo);
    analogWrite(led1,100);
    delay(tiempo);
    analogWrite(led1,150);
    delay(tiempo);
    analogWrite(led1,200);
    delay(tiempo);
    analogWrite(led1,250);
    delay(tiempo);
    analogWrite(led1,0);
    //led2
    analogWrite(led2,50);
    delay(tiempo);
    analogWrite(led2,100);
    delay(tiempo);
    analogWrite(led2,150);
    delay(tiempo);
    analogWrite(led2,200);
    delay(tiempo);
    analogWrite(led2,250);
    delay(tiempo);
    analogWrite(led2,0);
    //led3
    analogWrite(led3,50);
    delay(tiempo);
    analogWrite(led3,100);
    delay(tiempo);
    analogWrite(led3,150);
    delay(tiempo);
    analogWrite(led3,200);
    delay(tiempo);
    analogWrite(led3,250);
    delay(tiempo);
    analogWrite(led3,0);
    //led4
    analogWrite(led4,50);
    delay(tiempo);
    analogWrite(led4,100);
    delay(tiempo);
    analogWrite(led4,150);
    delay(tiempo);
    analogWrite(led4,200);
    delay(tiempo);
    analogWrite(led4,250);
    delay(tiempo);
    analogWrite(led4,0);
    //led5
    analogWrite(led5,50);
    delay(tiempo);
    analogWrite(led5,100);
    delay(tiempo);
    analogWrite(led5,150);
    delay(tiempo);
    analogWrite(led5,200);
    delay(tiempo);
    analogWrite(led5,250);
    delay(tiempo);
    analogWrite(led5,0);
  }
