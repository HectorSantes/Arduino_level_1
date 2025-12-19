int ledR = 10;
int ledG = 9;
int ledB = 8;
char dato;

int led1 = 1;
int led2 = 2;
int led3 = 3;
int tiempo = 1000;

int secuenciaActiva = 0;

void setup() {
  Serial.begin(9600);
  Serial.println("Club de Arduino");
  
  pinMode(ledR, OUTPUT);
  pinMode(ledG, OUTPUT);
  pinMode(ledB, OUTPUT);
  
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
}

void loop() {
  if (Serial.available() > 0) {
    dato = Serial.read();
    
    if (dato == 'R') {
      Serial.println("ENCENDER LED ROJO Y SECUENCIA 1");
      digitalWrite(ledR, 1);
      secuenciaActiva = 1;
    }   
    if (dato == 'r') {
      Serial.println("APAGAR LED ROJO");
      digitalWrite(ledR, 0);
      secuenciaActiva = 0; // Detener secuencia
    }
    if (dato == 'B') {
      Serial.println("ENCENDER LED AZUL Y SECUENCIA 3");
      digitalWrite(ledB, 1);
      secuenciaActiva = 3;
    }   
    if (dato == 'b') {
      Serial.println("APAGAR LED AZUL");
      digitalWrite(ledB, 0);
      secuenciaActiva = 0; // Detener secuencia
    }
    if (dato == 'G') {
      Serial.println("ENCENDER LED VERDE Y SECUENCIA 2");
      digitalWrite(ledG, 1);
      secuenciaActiva = 2;
    }   
    if (dato == 'g') {
      Serial.println("APAGAR LED VERDE");
      digitalWrite(ledG, 0);
      secuenciaActiva = 0; // Detener secuencia
    }
  }
  
  // Ejecutar secuencias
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
}
