int ma1=8; 
int ma2=9;
int ma3=10;
int ma4=11;

int B1=4;
int B2=5;
int B3=6;
int B4=7;

int vel = 10;

void setup() {
  pinMode(ma1, OUTPUT); pinMode(ma2, OUTPUT);
  pinMode(ma3, OUTPUT); pinMode(ma4, OUTPUT);

  pinMode(B1, OUTPUT); pinMode(B2, OUTPUT);
  pinMode(B3, OUTPUT); pinMode(B4, OUTPUT);
}

// ---------- SECUENCIA ADELANTE ----------
void adelanteA(){
  digitalWrite(ma1, HIGH); digitalWrite(ma2, HIGH); digitalWrite(ma3, LOW);  digitalWrite(ma4, LOW);  delay(vel);
  digitalWrite(ma1, LOW);  digitalWrite(ma2, HIGH); digitalWrite(ma3, HIGH); digitalWrite(ma4, LOW);  delay(vel);
  digitalWrite(ma1, LOW);  digitalWrite(ma2, LOW);  digitalWrite(ma3, HIGH); digitalWrite(ma4, HIGH); delay(vel);
  digitalWrite(ma1, HIGH); digitalWrite(ma2, LOW);  digitalWrite(ma3, LOW);  digitalWrite(ma4, HIGH); delay(vel);
}

void adelanteB(){
  digitalWrite(B1, HIGH); digitalWrite(B2, HIGH); digitalWrite(B3, LOW);  digitalWrite(B4, LOW);  delay(vel);
  digitalWrite(B1, LOW);  digitalWrite(B2, HIGH); digitalWrite(B3, HIGH); digitalWrite(B4, LOW);  delay(vel);
  digitalWrite(B1, LOW);  digitalWrite(B2, LOW);  digitalWrite(B3, HIGH); digitalWrite(B4, HIGH); delay(vel);
  digitalWrite(B1, HIGH); digitalWrite(B2, LOW);  digitalWrite(B3, LOW);  digitalWrite(B4, HIGH); delay(vel);
}


void atrasA(){
  digitalWrite(ma1, HIGH); digitalWrite(ma2, LOW);  digitalWrite(ma3, LOW);  digitalWrite(ma4, HIGH); delay(vel);
  digitalWrite(ma1, LOW);  digitalWrite(ma2, LOW);  digitalWrite(ma3, HIGH); digitalWrite(ma4, HIGH); delay(vel);
  digitalWrite(ma1, LOW);  digitalWrite(ma2, HIGH); digitalWrite(ma3, HIGH); digitalWrite(ma4, LOW);  delay(vel);
  digitalWrite(ma1, HIGH); digitalWrite(ma2, HIGH); digitalWrite(ma3, LOW);  digitalWrite(ma4, LOW);  delay(vel);
}

void atrasB(){
  digitalWrite(B1, HIGH); digitalWrite(B2, LOW);  digitalWrite(B3, LOW);  digitalWrite(B4, HIGH); delay(vel);
  digitalWrite(B1, LOW);  digitalWrite(B2, LOW);  digitalWrite(B3, HIGH); digitalWrite(B4, HIGH); delay(vel);
  digitalWrite(B1, LOW);  digitalWrite(B2, HIGH); digitalWrite(B3, HIGH); digitalWrite(B4, LOW);  delay(vel);
  digitalWrite(B1, HIGH); digitalWrite(B2, HIGH); digitalWrite(B3, LOW);  digitalWrite(B4, LOW);  delay(vel);
}

void loop() {

 
  for(int i=0;i<512;i++){
    adelanteA();
    adelanteB();
  }
  delay(1000);

  
  for(int i=0;i<512;i++){
    atrasA();
    atrasB();
  }
  delay(1000);
}
