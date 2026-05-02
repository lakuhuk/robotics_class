// left and right motors are named while looking straight ahead at the back of the car(ie, robot POV)

#define ML_f 9
#define ML_b 8
#define MR_f 7
#define MR_b 6
#define IR_left 12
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

  // nothing detected in either sensors and assuming the line isnt that far away 
      // => then line is in between the wheels
  if (left_sensor == 0 && right_sensor == 0 )
    forward();

  //  line not detected at right but only left -> left turn
  else if (left_sensor == 1 && right_sensor == 0 )
  {
    backward();
    delay(150);
    left_turn();
    delay(150);
    forward();
    delay(150);

    
  }

   //  line not detected at left but only right -> right turn
  else if (left_sensor == 0 && right_sensor == 1 )
  {
    backward();
    delay(150);
    right_turn();
    delay(150);
    forward();
    delay(150);
  } 

   //  object detected at both sensors -> robot is perpendicular to the 
  else if (left_sensor == 1 && right_sensor == 1 )
  {
    stop();
  }
}
