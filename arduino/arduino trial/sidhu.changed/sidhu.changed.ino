// Pin definitions for IR sensors
const int leftSensorPin = A1;
const int centerSensorPin = A2;
const int rightSensorPin = A3;

// Threshold values for detecting the line
const int threshold = 500;

// Motor pins
const int leftMotorPin = 6;
const int rightMotorPin = 9;

// Motor speed values
const int baseSpeed = 150; // Base speed for both motors
const int turnSpeed = 200; // Speed for turning

void setup() {
  // Initialize serial communication
  Serial.begin(9600);

  // Set motor pins as output
  pinMode(leftMotorPin, OUTPUT);
  pinMode(rightMotorPin, OUTPUT);
}

void loop() {
  // Read sensor values
  int leftSensorValue = digitalRead(leftSensorPin);
  int centerSensorValue = digitalRead(centerSensorPin);
  int rightSensorValue = digitalRead(rightSensorPin);

  // Determine the position of the line
  if (centerSensorValue==1 && leftSensorValue==0 && rightSensorValue==0) {
    moveForward();
  } 
  else if (centerSensorValue==1 && leftSensorValue==0 && rightSensorValue==1) {
    // Adjusting right
    turnRight();
  } 
    else if (centerSensorValue==0 && leftSensorValue==0 && rightSensorValue==1) {
    // Adjusting right
    turnrightfull();
  }
    else if (centerSensorValue==0 && leftSensorValue==1 && rightSensorValue==0) {
    // Adjusting right
    turnleftfull();
  }
  else if (centerSensorValue==1 && leftSensorValue==1 && rightSensorValue==0) {
    // Adjusting left
    turnLeft();}
    else if(centerSensorValue==0 && leftSensorValue==0 && rightSensorValue==0){
    stopMotors();
  }

  // Print sensor values for debugging
  Serial.print("Left: ");
  Serial.print(leftSensorValue);
  Serial.print(" | Center: ");
  Serial.print(centerSensorValue);
  Serial.print(" | Right: ");
  Serial.println(rightSensorValue);

  delay(100);
}

void moveForward() {
  analogWrite(leftMotorPin, baseSpeed);
  analogWrite(rightMotorPin, baseSpeed);
}

void turnLeft() {
  analogWrite(leftMotorPin, 0);
  analogWrite(rightMotorPin, turnSpeed);
}
void turnleftfull(){
  digitalWrite(leftMotorPin,0);
  digitalWrite(rightMotroPin,1);
  }


  void turnrightfull(){
  digitalWrite(leftMotorPin,1);
  digitalWrite(rightMotroPin,0);
  }


  
void turnRight() {
  analogWrite(leftMotorPin, turnSpeed);
  analogWrite(rightMotorPin, 0);
}

void stopMotors() {
  analogWrite(leftMotorPin, 0);
  analogWrite(rightMotorPin, 0);
}
