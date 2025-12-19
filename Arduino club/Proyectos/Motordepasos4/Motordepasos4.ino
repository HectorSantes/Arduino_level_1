int in1=8;
int in2=9;
int in3=10;
int in4=11;
int vel=10;
int paso[8][4]={
  {1,0,0,0},
  {1,1,0,0},
  {0,1,0,0},
  {0,1,1,0},
  {0,0,1,0},
  {0,0,1,1},
  {0,0,0,1},
  {1,0,0,1}
  };
void setup() {
  pinMode(in1,OUTPUT);
  pinMode(in2,OUTPUT);
  pinMode(in3,OUTPUT);
  pinMode(in4,OUTPUT);
}
void loop() {
  for(int i=1;i<8;i++)
  {
    digitalWrite(in1,paso[i][0]);
      digitalWrite(in2,paso[i][1]);
        digitalWrite(in3,paso[i][2]);
          digitalWrite(in4,paso[i][3]);
          delay(1000);
    }
    
}
