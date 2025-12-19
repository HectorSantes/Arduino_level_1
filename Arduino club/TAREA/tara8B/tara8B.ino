// Motor A
int a1 = 8;
int a2 = 9;
int a3 = 10;
int a4 = 11;

// Motor B
int b1 = 4;
int b2 = 5;
int b3 = 6;
int b4 = 7;

int velA = 6;  // ms (rápido)
int velB = 10; // ms (lento)

// ----- funciones motor A -----
void pasoA(int x1,int x2,int x3,int x4){
  digitalWrite(a1,x1);
  digitalWrite(a2,x2);
  digitalWrite(a3,x3);
  digitalWrite(a4,x4);
}

void horarioA(){
  pasoA(1,0,0,1); delay(velA);
  pasoA(1,1,0,0); delay(velA);
  pasoA(0,1,1,0); delay(velA);
  pasoA(0,0,1,1); delay(velA);
}

void antihorarioA(){
  pasoA(0,0,1,1); delay(velA);
  pasoA(0,1,1,0); delay(velA);
  pasoA(1,1,0,0); delay(velA);
  pasoA(1,0,0,1); delay(velA);
}

// ----- funciones motor B -----
void pasoB(int y1,int y2,int y3,int y4){
  digitalWrite(b1,y1);
  digitalWrite(b2,y2);
  digitalWrite(b3,y3);
  digitalWrite(b4,y4);
}

void horarioB(){
  pasoB(1,0,0,1); delay(velB);
  pasoB(1,1,0,0); delay(velB);
  pasoB(0,1,1,0); delay(velB);
  pasoB(0,0,1,1); delay(velB);
}

void antihorarioB(){
  pasoB(0,0,1,1); delay(velB);
  pasoB(0,1,1,0); delay(velB);
  pasoB(1,1,0,0); delay(velB);
  pasoB(1,0,0,1); delay(velB);
}

void setup(){
  pinMode(a1,OUTPUT); pinMode(a2,OUTPUT);
  pinMode(a3,OUTPUT); pinMode(a4,OUTPUT);

  pinMode(b1,OUTPUT); pinMode(b2,OUTPUT);
  pinMode(b3,OUTPUT); pinMode(b4,OUTPUT);
}

void loop(){

  for(int i=0;i<512;i++){
    horarioA();
    antihorarioB();
  }

  delay(1000);

  for(int i=0;i<512;i++){
    antihorarioA();
    horarioB();
  }

  delay(1000);
}
