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
  void loop()
  {
   for (int j = 5; j < 12; j++) {
  if (j == 7 || j == 8) continue;  

  for (int i = 0; i <= 255; i += 10) {
    analogWrite(j, i);
    delay(tiempo); 
  }

  for (int i = 255; i >= 0; i -= 10) {
    analogWrite(j, i);
    delay(tiempo); 
  }

 
  delay(1000);
}
  }
  
