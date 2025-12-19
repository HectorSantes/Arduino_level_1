int led1=5;
int led2=6;
int led3=9;
int led4=10;
int led5=11;

void setup(){
  pinMode(led1,OUTPUT);
  pinMode(led2,OUTPUT);
  pinMode(led3,OUTPUT);
  pinMode(led4,OUTPUT);
  pinMode(led5,OUTPUT);
  }
  void loop()
  {
    analogWrite(led1,64);//25%
    delay(500);
    analogWrite(led1,128);//50%
    delay(400);
    analogWrite(led1,191);//75%
    delay(300);
    analogWrite(led1,255);//100%
    delay(100);
    analogWrite(led1,0);//0%
    analogWrite(led2,64);//25%
    delay(500);
    analogWrite(led2,128);//50%
    delay(400);
    analogWrite(led2,191);//75%
    delay(300);
    analogWrite(led2,255);//100%
    delay(100);
    analogWrite(led2,0);//0%
    analogWrite(led3,64);//25%
    delay(500);
    analogWrite(led3,128);//50%
    delay(400);
    analogWrite(led3,191);//75%
    delay(300);
    analogWrite(led3,255);//100%
    delay(100);
    analogWrite(led3,0);//0%
    analogWrite(led4,64);//25%
    delay(500);
    analogWrite(led4,128);//50%
    delay(400);
    analogWrite(led4,191);//75%
    delay(300);
    analogWrite(led4,255);//100%
    delay(100);
    analogWrite(led4,0);//0%
    analogWrite(led5,64);//25%
    delay(500);
    analogWrite(led5,128);//50%
    delay(400);
    analogWrite(led5,191);//75%
    delay(300);
    analogWrite(led5,255);//100%
    delay(100);
    analogWrite(led5,0);//0%
  }
