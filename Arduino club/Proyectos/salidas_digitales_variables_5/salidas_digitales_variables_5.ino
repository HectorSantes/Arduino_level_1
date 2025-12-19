int led1=1;
int led2=2;
int led3=3;
int led4=4;
int led5=5;
int led6=6;
int led7=7;
int led8=8;
int tiempo=1000;
void setup()
{
 pinMode(led1,OUTPUT);
 pinMode(led2,OUTPUT);
 pinMode(led3,OUTPUT);
 pinMode(led4,OUTPUT);
 pinMode(led5,OUTPUT);
 pinMode(led6,OUTPUT);
 pinMode(led7,OUTPUT);
 pinMode(led8,OUTPUT);
}
void loop()
{
 digitalWrite(led1,1);
 delay(tiempo*2);
 digitalWrite(led1,0);
 delay(tiempo*2);
 digitalWrite(led2,1);
 delay(tiempo*2);
 digitalWrite(led2,0);
 delay(tiempo*2);
 digitalWrite(led3,1);
 delay(tiempo*2);
 digitalWrite(led3,0);
 delay(tiempo*2);
  digitalWrite(led4,1);
 delay(tiempo*2);
  digitalWrite(led4,0);
 delay(tiempo*2);
  digitalWrite(led5,1);
 delay(tiempo*2);
   digitalWrite(led5,0);
 delay(tiempo*2);
  digitalWrite(led6,1);
 delay(tiempo*2);
  digitalWrite(led6,0);
 delay(tiempo*2);
  digitalWrite(led7,1);
 delay(tiempo*2);
  digitalWrite(led7,0);
 delay(tiempo*2);
  digitalWrite(led8,1);
 delay(tiempo*2);
  digitalWrite(led8,0);
 delay(tiempo*2);
}
 
