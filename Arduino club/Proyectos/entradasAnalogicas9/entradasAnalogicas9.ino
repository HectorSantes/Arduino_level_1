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
if((foto>100)&&(foto<300))
{
digitalWrite(led1,1);
digitalWrite(led2,0);
digitalWrite(led3,1);
}

if((foto>300)&&(foto<500))
{
digitalWrite(led1,0);
digitalWrite(led2,1);
digitalWrite(led3,0);
}

if((foto>500)&&(foto<700))
{
digitalWrite(led1,1);
digitalWrite(led2,0);
digitalWrite(led3,1);
}


}
