int led1 = 1;
int led2 = 2;
int led3 = 3;
int bts1 = 8;
int bts2 = 9;
int bts3 = 10;
int tiempo = 1000;

int secuenciaActiva = 0; 

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(bts1, INPUT_PULLUP);  
  pinMode(bts2, INPUT_PULLUP);
  pinMode(bts3, INPUT_PULLUP);
  
 
  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
}

void loop() {
  
  if (digitalRead(bts1) == LOW) {
    secuenciaActiva = 1;
  } else if (digitalRead(bts2) == LOW) {
    secuenciaActiva = 2;
  } else if (digitalRead(bts3) == LOW) {
    secuenciaActiva = 3;
  }
  

  switch(secuenciaActiva) {
    case 1:
      sec1();
      break;
    case 2:
      sec2();
      break;
    case 3:
      sec3();
      break;
    default:

      digitalWrite(led1, LOW);
      digitalWrite(led2, LOW);
      digitalWrite(led3, LOW);
      break;
  }
}

void sec1() {
 
  digitalWrite(led1, HIGH);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
  delay(tiempo);
  

  digitalWrite(led1, LOW);
  digitalWrite(led2, HIGH);
  digitalWrite(led3, LOW);
  delay(tiempo);
  
  
  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
  digitalWrite(led3, HIGH);
  delay(tiempo);
  
 
  digitalWrite(led1, LOW);
  digitalWrite(led2, HIGH);
  digitalWrite(led3, LOW);
  delay(tiempo);
  

  digitalWrite(led1, HIGH);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
  delay(tiempo);
  

  if (digitalRead(bts1) == HIGH) {
    secuenciaActiva = 0;
  }
}

void sec2() {
  
  digitalWrite(led1, HIGH);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
  delay(tiempo);
  
 
  digitalWrite(led1, HIGH);
  digitalWrite(led2, HIGH);
  digitalWrite(led3, LOW);
  delay(tiempo);
  
  digitalWrite(led1, HIGH);
  digitalWrite(led2, HIGH);
  digitalWrite(led3, HIGH);
  delay(tiempo);
  
  digitalWrite(led1, HIGH);
  digitalWrite(led2, HIGH);
  digitalWrite(led3, LOW);
  delay(tiempo);
  
 
  digitalWrite(led1, HIGH);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
  delay(tiempo);
  

  if (digitalRead(bts2) == HIGH) {
    secuenciaActiva = 0; 
  }
}

void sec3() {
  
  digitalWrite(led1, HIGH);
  digitalWrite(led2, LOW);
  digitalWrite(led3, HIGH);
  delay(tiempo);
  

  digitalWrite(led1, LOW);
  digitalWrite(led2, HIGH);
  digitalWrite(led3, LOW);
  delay(tiempo);
  
  
  digitalWrite(led1, HIGH);
  digitalWrite(led2, LOW);
  digitalWrite(led3, HIGH);
  delay(tiempo);
  

  digitalWrite(led1, LOW);
  digitalWrite(led2, HIGH);
  digitalWrite(led3, LOW);
  delay(tiempo);
  
  
  digitalWrite(led1, HIGH);
  digitalWrite(led2, LOW);
  digitalWrite(led3, HIGH);
  delay(tiempo);
  
  
  if (digitalRead(bts3) == HIGH) {
    secuenciaActiva = 0; 
  }
}
