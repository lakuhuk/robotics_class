// left and right motors are named while looking straight ahead at the back of the car(ie, robot POV)

#define ML_f 9
#define ML_b 8
#define MR_f 7
#define MR_b 6
#define IR_left 11
#define IR_right 2

void forward (){
  digitalWrite(ML_f, HIGH);
  digitalWrite(ML_b, LOW);
  digitalWrite(MR_f, HIGH);
  digitalWrite(MR_b, LOW);
}

void backward (){
  digitalWrite(ML_f, LOW);
  digitalWrite(ML_b, HIGH);
  digitalWrite(MR_f, LOW);
  digitalWrite(MR_b, HIGH);
}

void right_turn (){
  digitalWrite(ML_f, HIGH);
  digitalWrite(ML_b, LOW);
  digitalWrite(MR_f, LOW);
  digitalWrite(MR_b, HIGH);
}

void left_turn (){
  digitalWrite(ML_f, LOW);
  digitalWrite(ML_b, HIGH);
  digitalWrite(MR_f, HIGH);
  digitalWrite(MR_b, LOW);
}

void stop (){
  digitalWrite(ML_f, LOW);
  digitalWrite(ML_b, LOW);
  digitalWrite(MR_f, LOW);
  digitalWrite(MR_b, LOW);
}


void setup () {
  pinMode(ML_f,OUTPUT);
  pinMode(ML_b,OUTPUT);
  pinMode(MR_f,OUTPUT);
  pinMode(MR_b,OUTPUT);
  pinMode(IR_left,INPUT);
  pinMode(IR_right,INPUT);
}


void loop (){
  if(digitalRead(IR_left)== HIGH && digitalRead(IR_right)==HIGH)
    forward();
  else
  {
    backward();
    delay(1000);
    
  }
}