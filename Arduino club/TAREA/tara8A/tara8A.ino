int ma1=8; 
int ma2=9;
int ma3=10;
int ma4=11;

int mB1=4;
int mB2=5;
int mB3=6;
int mB4=7;

int vel = 10;

void setup() {
  pinMode(ma1, OUTPUT); pinMode(ma2, OUTPUT);
  pinMode(ma3, OUTPUT); pinMode(ma4, OUTPUT);

  pinMode(mB1, OUTPUT); pinMode(mB2, OUTPUT);
  pinMode(mB3, OUTPUT); pinMode(mB4, OUTPUT);
}

// ---------- SECUENCIA ADELANTE ----------
void adelanteA(){
  digitalWrite(ma1, HIGH); digitalWrite(ma2, HIGH); digitalWrite(ma3, LOW);  digitalWrite(ma4, LOW);  delay(vel);
  digitalWrite(ma1, LOW);  digitalWrite(ma2, HIGH); digitalWrite(ma3, HIGH); digitalWrite(ma4, LOW);  delay(vel);
  digitalWrite(ma1, LOW);  digitalWrite(ma2, LOW);  digitalWrite(ma3, HIGH); digitalWrite(ma4, HIGH); delay(vel);
  digitalWrite(ma1, HIGH); digitalWrite(ma2, LOW);  digitalWrite(ma3, LOW);  digitalWrite(ma4, HIGH); delay(vel);
}

void adelanteB(){
  digitalWrite(mB1, HIGH); digitalWrite(mB2, HIGH); digitalWrite(mB3, LOW);  digitalWrite(mB4, LOW);  delay(vel);
  digitalWrite(mB1, LOW);  digitalWrite(mB2, HIGH); digitalWrite(mB3, HIGH); digitalWrite(mB4, LOW);  delay(vel);
  digitalWrite(mB1, LOW);  digitalWrite(mB2, LOW);  digitalWrite(mB3, HIGH); digitalWrite(mB4, HIGH); delay(vel);
  digitalWrite(mB1, HIGH); digitalWrite(mB2, LOW);  digitalWrite(mB3, LOW);  digitalWrite(mB4, HIGH); delay(vel);
}


void atrasA(){
  digitalWrite(ma1, HIGH); digitalWrite(ma2, LOW);  digitalWrite(ma3, LOW);  digitalWrite(ma4, HIGH); delay(vel);
  digitalWrite(ma1, LOW);  digitalWrite(ma2, LOW);  digitalWrite(ma3, HIGH); digitalWrite(ma4, HIGH); delay(vel);
  digitalWrite(ma1, LOW);  digitalWrite(ma2, HIGH); digitalWrite(ma3, HIGH); digitalWrite(ma4, LOW);  delay(vel);
  digitalWrite(ma1, HIGH); digitalWrite(ma2, HIGH); digitalWrite(ma3, LOW);  digitalWrite(ma4, LOW);  delay(vel);
}

void atrasB(){
  digitalWrite(mB1, HIGH); digitalWrite(mB2, LOW);  digitalWrite(mB3, LOW);  digitalWrite(mB4, HIGH); delay(vel);
  digitalWrite(mB1, LOW);  digitalWrite(mB2, LOW);  digitalWrite(mB3, HIGH); digitalWrite(mB4, HIGH); delay(vel);
  digitalWrite(mB1, LOW);  digitalWrite(mB2, HIGH); digitalWrite(mB3, HIGH); digitalWrite(mB4, LOW);  delay(vel);
  digitalWrite(mB1, HIGH); digitalWrite(mB2, HIGH); digitalWrite(mB3, LOW);  digitalWrite(mB4, LOW);  delay(vel);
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
