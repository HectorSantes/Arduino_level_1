int ledR=10;
int ledG=9;
int ledB=8;
char dato;
void setup(){
  Serial.begin(9600);
    Serial.println ("Club de Arduino");
    pinMode(ledR,OUTPUT);
    pinMode(ledG,OUTPUT);
    pinMode(ledB,OUTPUT);
}


void loop(){
if(Serial.available()>0){
 dato=Serial.read();
 if(dato=='R'){
Serial.println("ENCENDER LED ROJO");
digitalWrite(ledR,1);
  }   
  if(dato=='r'){
    Serial.println("APAGAR LED ROJO");
    digitalWrite(ledR,0);
    }
    if(dato=='B'){
Serial.println("ENCENDER LED Azul");
digitalWrite(ledB,1);
  }   
  if(dato=='b'){
    Serial.println("APAGAR LED Azul");
    digitalWrite(ledB,0);
    }
    if(dato=='G'){
Serial.println("ENCENDER LED VERDE");
digitalWrite(ledG,1);
  }   
  if(dato=='g'){
    Serial.println("APAGAR LED VERDE");
    digitalWrite(ledG,0);
    }
    }
    
}
