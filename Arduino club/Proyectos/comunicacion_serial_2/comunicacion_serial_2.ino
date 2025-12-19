int tabla=1;
int num=1;
void setup(){
  Serial.begin(9600);
    Serial.println ("Club de Arduino");
}


void loop(){
  Serial.print(tabla);
  Serial.print("X");
  Serial.print(num);
  Serial.print("=");
  Serial.println(tabla*num);
  delay(100);
  num++;
  if(num>10){
    num=1;
    tabla++;
  if(tabla>10){
    num++;
    Serial.end();
    }
  }
}
