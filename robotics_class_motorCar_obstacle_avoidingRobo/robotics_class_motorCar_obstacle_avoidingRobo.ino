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

  int left_sensor = digitalRead(IR_left);
  int right_sensor = digitalRead(IR_right);

  // nothing detected in either sensors



  if (left_sensor == 1 && right_sensor == 1 )
    forward();

  //  object detected at right not left -> left turn
  else if (left_sensor == 1 && right_sensor == 0 )
  {
    left_turn();
    delay(500);
  }

   //  object detected at left not right -> right turn
  else if (left_sensor == 0 && right_sensor == 1 )
  {
    right_turn();
    delay(1000);
  } 

   //  object detected at both sensors -> U-turn
  else if (left_sensor == 0 && right_sensor == 0 )
  {
    stop();
    delay(800);
    left_turn();
    delay(1500);
  }
}
