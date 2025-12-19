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
analogWrite(led1,foto/4);
analogWrite(led2,foto/4);
analogWrite(led3,foto/4);


}
