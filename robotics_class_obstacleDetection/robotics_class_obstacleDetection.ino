#define LED 9

#define IR_sensor 2

void setup() {
  pinMode(LED, OUTPUT);
  pinMode (IR_sensor, INPUT);
}

void loop() {
  if(digitalRead(IR_sensor)== LOW)
  {
    digitalWrite(LED,HIGH);
  }
  else{
    digitalWrite(LED, LOW);
  }
}
