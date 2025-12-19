int pot1 = A0;
int pot2 = A1;
int pot3 = A2;

int boton1 = 2;
int boton2 = 4;
int boton3 = 7;

int m1_DIR = 8;
int m1_PWM = 3;

int m2_DIR = 10;
int m2_PWM = 5;

int m3_DIR = 12;
int m3_PWM = 6;

void setup() {
  pinMode(boton1, INPUT_PULLUP);
  pinMode(boton2, INPUT_PULLUP);
  pinMode(boton3, INPUT_PULLUP);

  pinMode(m1_DIR, OUTPUT);
  pinMode(m1_PWM, OUTPUT);

  pinMode(m2_DIR, OUTPUT);
  pinMode(m2_PWM, OUTPUT);

  pinMode(m3_DIR, OUTPUT);
  pinMode(m3_PWM, OUTPUT);
}

void loop() {
  int vel1 = map(analogRead(pot1), 0, 1023, 0, 255);
  int dir1 = digitalRead(boton1);

  if (dir1 == LOW) digitalWrite(m1_DIR, HIGH);
  else digitalWrite(m1_DIR, LOW);

  analogWrite(m1_PWM, vel1);

  int vel2 = map(analogRead(pot2), 0, 1023, 0, 255);
  int dir2 = digitalRead(boton2);

  if (dir2 == LOW) digitalWrite(m2_DIR, HIGH);
  else digitalWrite(m2_DIR, LOW);

  analogWrite(m2_PWM, vel2);

  int vel3 = map(analogRead(pot3), 0, 1023, 0, 255);
  int dir3 = digitalRead(boton3);

  if (dir3 == LOW) digitalWrite(m3_DIR, HIGH);
  else digitalWrite(m3_DIR, LOW);

  analogWrite(m3_PWM, vel3);

  delay(10);
}
