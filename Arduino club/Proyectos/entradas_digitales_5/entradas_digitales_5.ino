// Pines de los segmentos (a-g)
int segmentos[] = {2, 3, 4, 5, 6, 7, 10}; // a,b,c,d,e,f,g

// Botones
int btnUp = 8;    // Botón para incrementar
int btnDown = 9;  // Botón para decrementar

int numero = 1;   // Número inicial (1 a 7)

// Patrón de bits para números 1 a 7 (cátodo común)
byte numerosBits[7] = {
  0b0110000, // 1
  0b1101101, // 2
  0b1111001, // 3
  0b0110011, // 4
  0b1011011, // 5
  0b1011111, // 6
  0b1110000  // 7
};

void setup() {
  // Configurar pines de segmentos como salida
  for (int i = 0; i < 7; i++) {
    pinMode(segmentos[i], OUTPUT);
  }

  // Configurar botones como entrada con pull-up
  pinMode(btnUp, INPUT_PULLUP);
  pinMode(btnDown, INPUT_PULLUP);

  // Mostrar número inicial
  mostrarNumero(numero);
}

void loop() {
  // Botón subir
  if (digitalRead(btnUp) == LOW) {
    numero++;
    if (numero > 7) numero = 1; // cicla de 1 a 7
    mostrarNumero(numero);
    delay(250); // antirrebote
  }

  // Botón bajar
  if (digitalRead(btnDown) == LOW) {
    numero--;
    if (numero < 1) numero = 7; // cicla de 7 a 1
    mostrarNumero(numero);
    delay(250); // antirrebote
  }
}

// Función para mostrar el número usando bits y for
void mostrarNumero(int n) {
  byte bits = numerosBits[n - 1]; // índice 0 a 6
  for (int i = 0; i < 7; i++) {
    if (bits & (1 << (6 - i))) {
      digitalWrite(segmentos[i], HIGH);
    } else {
      digitalWrite(segmentos[i], LOW);
    }
  }
} // <-- esta llave cierra la función
