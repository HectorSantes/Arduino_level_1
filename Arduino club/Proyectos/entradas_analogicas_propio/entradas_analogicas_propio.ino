int potPin = A0;   // Pin analógico del potenciómetro
int ledPin = 9;    // Pin PWM del LED (debe tener el símbolo ~)
int valor = 0;     // Valor leído del potenciómetro
int brillo = 0;    // Valor convertido para el LED

void setup() {
  pinMode(ledPin, OUTPUT);  // Configura el pin del LED como salida
  Serial.begin(9600);       // Inicia comunicación serial (opcional)
}

void loop() {
  valor = analogRead(potPin);        // Lee el valor (0 - 1023)
  brillo = map(valor, 0, 1023, 0, 255);  // Lo convierte a rango PWM (0 - 255)
  
  analogWrite(ledPin, brillo);       // Ajusta el brillo del LED
  
  Serial.print("Valor: ");           // Muestra el valor leído
  Serial.print(valor);
  Serial.print("  Brillo: ");
  Serial.println(brillo);
  
  delay(50);                         // Pausa breve para estabilidad
}
