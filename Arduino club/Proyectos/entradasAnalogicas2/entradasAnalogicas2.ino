int led1=5;
int led2=6;
int led3=9;
int led4=10;
int led5=11;
void setup() {
  // put your setup code here, to run once:
//Serial.begin(9600);
pinMode(led1,OUTPUT);
pinMode(led2,OUTPUT);
pinMode(led3,OUTPUT);
pinMode(led4,OUTPUT);
pinMode(led5,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
int tiempo=analogRead(A0);
//Serial.println(pot);
digitalWrite(led1,1);
delay(tiempo);
digitalWrite(led1,0);
delay(tiempo);
digitalWrite(led2,1);
delay(tiempo);
digitalWrite(led2,0);
delay(tiempo);
digitalWrite(led3,1);
delay(tiempo);
digitalWrite(led3,0);
delay(tiempo);
digitalWrite(led4,1);
delay(tiempo);
digitalWrite(led4,0);
delay(tiempo);
digitalWrite(led5,1);
delay(tiempo);
digitalWrite(led5,0);
delay(tiempo);
}
