// Human Following Robot using 2 IR Sensors

// IR Sensor Pins
const int leftSensor = 2;
const int rightSensor = 3;

// Motor Driver Pins
const int ENA = 5;
const int ENB = 6;

const int IN1 = 8;
const int IN2 = 9;
const int IN3 = 10;
const int IN4 = 11;

// Motor Speed
int speedMotor = 170;

void setup()
{
  pinMode(leftSensor, INPUT);
  pinMode(rightSensor, INPUT);

  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
}

void loop()
{
  int left = digitalRead(leftSensor);
  int right = digitalRead(rightSensor);

  // Object detected = LOW
  // No object = HIGH

  if(left == LOW && right == LOW)
  {
    forward();
  }
  else if(left == LOW && right == HIGH)
  {
    leftTurn();
  }
  else if(left == HIGH && right == LOW)
  {
    rightTurn();
  }
  else
  {
    stopRobot();
  }
}

void forward()
{
  analogWrite(ENA, speedMotor);
  analogWrite(ENB, speedMotor);

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void leftTurn()
{
  analogWrite(ENA, 100);
  analogWrite(ENB, 170);

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void rightTurn()
{
  analogWrite(ENA, 170);
  analogWrite(ENB, 100);

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void stopRobot()
{
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}