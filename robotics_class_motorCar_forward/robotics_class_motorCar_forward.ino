// left and right motors are named while looking straight ahead at the back of the car(ie, robot POV)

#define ML_f 9
#define ML_b 8
#define MR_f 7
#define MR_b 6


void setup() {
  pinMode(ML_f,OUTPUT);
  pinMode(ML_b,OUTPUT);
  pinMode(MR_f,OUTPUT);
  pinMode(MR_b,OUTPUT);
}

void loop() {
  // making robot move forward
  digitalWrite(ML_f, HIGH);
  digitalWrite(ML_b, LOW);
  digitalWrite(MR_f, HIGH);
  digitalWrite(MR_b, LOW);
}
