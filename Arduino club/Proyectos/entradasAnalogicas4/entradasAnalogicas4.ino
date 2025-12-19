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
int pot=analogRead(A0);
//Serial.println(pot);
int valor=map(pot,0,1023,0,255);
analogWrite(led2,valor);
analogWrite(led3,valor);
analogWrite(led4,valor);
}
