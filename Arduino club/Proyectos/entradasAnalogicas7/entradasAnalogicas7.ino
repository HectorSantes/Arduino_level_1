int led1=9;
int led2=10;
int led3=11;

void setup() 
{
  
//Serial.begin(9600);
pinMode(led1, OUTPUT);
pinMode(led2, OUTPUT);
pinMode(led3, OUTPUT);

}

void loop() 
{
  
int foto=analogRead(A0); //TIEMPO EN MS
//Serial.println(foto);
digitalWrite(led1,1);
delay(foto);
digitalWrite(led1,0);
delay(foto);

digitalWrite(led2,1);
delay(foto);
digitalWrite(led2,0);
delay(foto);

digitalWrite(led3,1);
delay(foto);
digitalWrite(led3,0);
delay(foto);
}
