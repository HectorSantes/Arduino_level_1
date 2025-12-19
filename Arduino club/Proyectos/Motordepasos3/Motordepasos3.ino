int in1=8;
int in2=9;
int in3=10;
int in4=11;
int vel=10;
void setup() {
  pinMode(in1,OUTPUT);
  pinMode(in2,OUTPUT);
  pinMode(in3,OUTPUT);
  pinMode(in4,OUTPUT);
}
void adelante(){
digitalWrite(in1,HIGH ); digitalWrite(in2,HIGH); digitalWrite(in3,LOW); digitalWrite(in4,LOW);delay(vel);
digitalWrite(in1,LOW ); digitalWrite(in2,HIGH ); digitalWrite(in3,HIGH); digitalWrite(in4,LOW);delay(vel);
digitalWrite(in1,LOW ); digitalWrite(in2,LOW ); digitalWrite(in3,HIGH); digitalWrite(in4,HIGH);delay(vel);
digitalWrite(in1,HIGH ); digitalWrite(in2,LOW); digitalWrite(in3,LOW); digitalWrite(in4,HIGH);delay(vel);      

}
void atras(){
digitalWrite(in1,HIGH); digitalWrite(in2,LOW ); digitalWrite(in3,LOW); digitalWrite(in4,HIGH);delay(vel);
digitalWrite(in1,LOW ); digitalWrite(in2,LOW ); digitalWrite(in3,HIGH); digitalWrite(in4,HIGH);delay(vel);
digitalWrite(in1,LOW ); digitalWrite(in2,HIGH ); digitalWrite(in3,HIGH); digitalWrite(in4,LOW);delay(vel);
digitalWrite(in1,HIGH); digitalWrite(in2,HIGH); digitalWrite(in3,LOW); digitalWrite(in4,LOW);delay(vel);      
}
void loop() {
  for(int i=1;i<512;i++)
  {
    adelante();
    }
    delay(1000);
    for(int i=1;i<512;i++)
  {
    atras();
    }
    delay(1000);
}
