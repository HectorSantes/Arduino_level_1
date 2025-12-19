// Segmentos del display
int ledA=1;
int ledB=2;
int ledC=3;
int ledD=4;
int ledE=5;
int ledF=6;
int ledG=7;

// Botones
int btnUp = 8;    // Botón para incrementar
int btnDown = 9;  // Botón para decrementar

int numero = 0;   // Número inicial (0 a 9)

void setup() {
  pinMode (ledA,OUTPUT);
  pinMode (ledB,OUTPUT);
  pinMode (ledC,OUTPUT);
  pinMode (ledD,OUTPUT);
  pinMode (ledE,OUTPUT);
  pinMode (ledF,OUTPUT);
  pinMode (ledG,OUTPUT);

  pinMode(btnUp, INPUT_PULLUP);
  pinMode(btnDown, INPUT_PULLUP);

  mostrarNumero(numero); // Mostrar número inicial
}

void loop() {
  // Botón subir
  if (digitalRead(btnUp) == LOW) {
    numero++;
    if (numero > 9) numero = 0; // Cicla de 0 a 9
    mostrarNumero(numero);
    delay(250); // antirrebote
  }

  // Botón bajar
  if (digitalRead(btnDown) == LOW) {
    numero--;
    if (numero < 0) numero = 9; // Cicla de 9 a 0
    mostrarNumero(numero);
    delay(250); // antirrebote
  }
}

// Función que enciende segmentos según número con switch-case
void mostrarNumero(int n) {
  switch (n) {
    case 0: nSeg(1,1,1,1,1,1,0); break;
    case 1: nSeg(0,1,1,0,0,0,0); break;
    case 2: nSeg(1,1,0,1,1,0,1); break;
    case 3: nSeg(1,1,1,1,0,0,1); break;
    case 4: nSeg(0,1,1,0,0,1,1); break;
    case 5: nSeg(1,0,1,1,0,1,1); break;
    case 6: nSeg(1,0,1,1,1,1,1); break;
    case 7: nSeg(1,1,1,0,0,0,0); break;
    case 8: nSeg(1,1,1,1,1,1,1); break;
    case 9: nSeg(1,1,1,0,0,1,1); break;
  }
}

// Función auxiliar para encender segmentos
void nSeg(int a,int b,int c,int d,int e, int f,int g){
  digitalWrite(ledA,a);
  digitalWrite(ledB,b);
  digitalWrite(ledC,c);
  digitalWrite(ledD,d);
  digitalWrite(ledE,e);
  digitalWrite(ledF,f);
  digitalWrite(ledG,g);
}
