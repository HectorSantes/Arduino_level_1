int boton1 = 7;   // Primer botón
int boton2 = 3;   // Segundo botón
int led1 = 8;     // LED 1
int led2 = 9;     // LED 2

void setup() {
  pinMode(boton1, INPUT_PULLUP);  // Activar resistencia interna
  pinMode(boton2, INPUT_PULLUP);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
}

void loop() {
  int estado1 = digitalRead(boton1);  
  int estado2 = digitalRead(boton2);  

  // OJO: con INPUT_PULLUP, presionar = LOW
  if (estado1 == LOW) {
    digitalWrite(led1, HIGH);
  } else {
    digitalWrite(led1, LOW);
  }

  if (estado2 == LOW) {
    digitalWrite(led2, HIGH);
  } else {
    digitalWrite(led2, LOW);
  }
}
