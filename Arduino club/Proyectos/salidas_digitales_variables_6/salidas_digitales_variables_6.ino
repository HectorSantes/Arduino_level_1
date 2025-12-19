int tiempo=500;
void setup()
{
 for (int i=1; i<8; i++)
 {
  pinMode(i,OUTPUT); 
 }
 
}
void loop()
{
  for (int i=1; i<8; i++)
  {
    digitalWrite(i,1);
 delay(tiempo);
 digitalWrite(i,0);
 delay(tiempo);
  }
 for (int i=8; i>0; i--)
  {
    digitalWrite(i,1);
 delay(tiempo);
 digitalWrite(i,0);
 delay(tiempo);
  } 
}
 
