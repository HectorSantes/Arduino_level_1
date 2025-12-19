int boton = 7;      // Pin donde está conectado el botón
int led1 = 8;       // LED 1
int led2 = 9;       // LED 2

void setup() {
  pinMode(boton, INPUT);   // Botón en modo entrada
  pinMode(led1, OUTPUT);   // LED 1 en salida
  pinMode(led2, OUTPUT);   // LED 2 en salida
}

void loop() {
  int estado = digitalRead(boton);  // Lee si el botón está presionado

  if (estado == HIGH) {   // Cuando se presiona
    digitalWrite(led1, HIGH);   // Enciende LED1
    digitalWrite(led2, HIGH);   // Enciende LED2
  } else {                // Cuando no se presiona
    digitalWrite(led1, LOW);    // Apaga LED1
    digitalWrite(led2, LOW);    // Apaga LED2
  }
}
