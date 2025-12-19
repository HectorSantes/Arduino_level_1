int redPin = 10;     // Pin LED Rojo
int greenPin = 9;    // Pin LED Verde
int bluePin = 8;     // Pin LED Azul

int buttonRed = 7;   // Botón Rojo
int buttonGreen = 6; // Botón Verde
int buttonBlue = 5;  // Botón Azul

void setup() {
  // Configurar pines de salida para LED
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);

  // Configurar pines de entrada para botones (con resistencia pull-up)
  pinMode(buttonRed, INPUT_PULLUP);
  pinMode(buttonGreen, INPUT_PULLUP);
  pinMode(buttonBlue, INPUT_PULLUP);
}

void loop() {
  // Leer botones (0 = presionado, 1 = suelto)
  int r = !digitalRead(buttonRed);
  int g = !digitalRead(buttonGreen);
  int b = !digitalRead(buttonBlue);

  // Encender cada canal del LED dependiendo del botón
  digitalWrite(redPin, r);
  digitalWrite(greenPin, g);
  digitalWrite(bluePin, b);
}
