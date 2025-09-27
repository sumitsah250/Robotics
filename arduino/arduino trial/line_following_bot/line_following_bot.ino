// Pin definitions
const int sensor1Pin = 2;  // IR sensor 1 connected to digital pin 2
const int sensor2Pin = 3;  // IR sensor 2 connected to digital pin 3
const int sensor3Pin = 4;  // IR sensor 3 connected to digital pin 4

const int motor1Pin1 = 5;  // Motor 1 control pin 1
const int motor1Pin2 = 6;  // Motor 1 control pin 2
const int motor2Pin1 = 7;  // Motor 2 control pin 1
const int motor2Pin2 = 8;  // Motor 2 control pin 2

void setup() {
  // Set sensor pins as inputs
  pinMode(sensor1Pin, INPUT);
  pinMode(sensor2Pin, INPUT);
  pinMode(sensor3Pin, INPUT);

  // Set motor pins as outputs
  pinMode(motor1Pin1, OUTPUT);
  pinMode(motor1Pin2, OUTPUT);
  pinMode(motor2Pin1, OUTPUT);
  pinMode(motor2Pin2, OUTPUT);
}

void loop() {
  // Read sensor values
  int sensor1Value = digitalRead(sensor1Pin);
  
  int sensor2Value = digitalRead(sensor2Pin);
  int sensor3Value = digitalRead(sensor3Pin);

  // Line-following logic
  if (sensor1Value == LOW && sensor2Value == LOW && sensor3Value == LOW) {
    // All sensors on the line
    moveForward();
    delay(30);
    
    
    //Serial.println("forward");
  } else if (sensor1Value == HIGH && sensor2Value == LOW && sensor3Value == LOW) {
    // Sensor 1 detects the line
    turnRight();
        delay(50);

    //Serial.println("right");
  }
  else if (sensor1Value == HIGH && sensor2Value == HIGH && sensor3Value == LOW) {
    // Sensor 1 detects the line
    turnRight();
        delay(50);

    
    //Serial.println("right");
  }else if (sensor1Value == LOW && sensor2Value == HIGH && sensor3Value == LOW) {
    // Sensor 2 detects the line
    moveForward();
        delay(50);

    
    //Serial.println("forward");
  } else if (sensor1Value == LOW && sensor2Value == LOW && sensor3Value == HIGH) {
    // Sensor 3 detects the line
    turnLeft();
    delay(50);
    
    //Serial.println("left");
  } 
  else if (sensor1Value == LOW && sensor2Value == HIGH && sensor3Value == HIGH) {
    // Sensor 3 detects the line
    turnLeft();
    delay(50);
    //Serial.println("left");
  }
}

// Motor control functions
void moveForward() {
  digitalWrite(motor1Pin1, HIGH);
  digitalWrite(motor1Pin2, LOW);
  digitalWrite(motor2Pin1, HIGH);
  digitalWrite(motor2Pin2, LOW);
}

void turnLeft() {
  digitalWrite(motor1Pin1, LOW);
  digitalWrite(motor1Pin2, HIGH);
  digitalWrite(motor2Pin1, HIGH);
  digitalWrite(motor2Pin2, LOW);
}

void turnRight() {
  digitalWrite(motor1Pin1, HIGH);
  digitalWrite(motor1Pin2, LOW);
  digitalWrite(motor2Pin1, LOW);
  digitalWrite(motor2Pin2, HIGH);
}

void stopMotors() {
  digitalWrite(motor1Pin1, LOW);
  digitalWrite(motor1Pin2, LOW);
  digitalWrite(motor2Pin1, LOW);
  digitalWrite(motor2Pin2, LOW);
}
