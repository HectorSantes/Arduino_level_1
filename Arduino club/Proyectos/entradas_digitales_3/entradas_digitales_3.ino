int redPin = 10;     // Pin para LED Rojo
int greenPin = 9;    // Pin para LED Verde
int bluePin = 8;     // Pin para LED Azul

int buttonRed = 7;   // Botón para Rojo
int buttonGreen = 6; // Botón para Verde
int buttonBlue = 5;  // Botón para Azul

void setup() {
  // Pines de salida para el LED
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);

  // Pines de entrada para los botones (con resistencia pull-up interna)
  pinMode(buttonRed, INPUT_PULLUP);
  pinMode(buttonGreen, INPUT_PULLUP);
  pinMode(buttonBlue, INPUT_PULLUP);
}

void loop() {
  // El LED enciende mientras el botón esté presionado
  digitalWrite(redPin,   !digitalRead(buttonRed));
  digitalWrite(greenPin, !digitalRead(buttonGreen));
  digitalWrite(bluePin,  !digitalRead(buttonBlue));
}
