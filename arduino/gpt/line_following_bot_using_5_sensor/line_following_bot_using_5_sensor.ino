// Define the IR sensor pins
#define LEFT_SENSOR_PIN 2
#define LEFT_CENTER_SENSOR_PIN 3
#define CENTER_SENSOR_PIN 4
#define RIGHT_CENTER_SENSOR_PIN 5
#define RIGHT_SENSOR_PIN 6

// Define the motor control pins
#define LEFT_MOTOR_PIN 7
#define RIGHT_MOTOR_PIN 8

// Define the sensor threshold values
#define SENSOR_THRESHOLD 800

// Define the motor speed values
#define MOTOR_SPEED 200

// Function to move the bot forward
void moveForward() {
  digitalWrite(LEFT_MOTOR_PIN, HIGH);
  digitalWrite(RIGHT_MOTOR_PIN, HIGH);
}

// Function to turn the bot left
void turnLeft() {
  digitalWrite(LEFT_MOTOR_PIN, LOW);
  digitalWrite(RIGHT_MOTOR_PIN, HIGH);
}

// Function to turn the bot right
void turnRight() {
  digitalWrite(LEFT_MOTOR_PIN, HIGH);
  digitalWrite(RIGHT_MOTOR_PIN, LOW);
}

// Function to stop the bot
void stopBot() {
  digitalWrite(LEFT_MOTOR_PIN, LOW);
  digitalWrite(RIGHT_MOTOR_PIN, LOW);
}

void setup() {
  // Initialize the motor control pins as outputs
  pinMode(LEFT_MOTOR_PIN, OUTPUT);
  pinMode(RIGHT_MOTOR_PIN, OUTPUT);

  // Initialize the sensor pins as inputs
  pinMode(LEFT_SENSOR_PIN, INPUT);
  pinMode(LEFT_CENTER_SENSOR_PIN, INPUT);
  pinMode(CENTER_SENSOR_PIN, INPUT);
  pinMode(RIGHT_CENTER_SENSOR_PIN, INPUT);
  pinMode(RIGHT_SENSOR_PIN, INPUT);

  // Start serial communication for debugging (optional)
  Serial.begin(9600);
}

void loop() {
  // Read sensor values
  int leftSensorValue = digitalRead(LEFT_SENSOR_PIN);
  int leftCenterSensorValue = digitalRead(LEFT_CENTER_SENSOR_PIN);
  int centerSensorValue = digitalRead(CENTER_SENSOR_PIN);
  int rightCenterSensorValue = digitalRead(RIGHT_CENTER_SENSOR_PIN);
  int rightSensorValue = digitalRead(RIGHT_SENSOR_PIN);

  // Check if the bot is on the line
  if (centerSensorValue == LOW) {    // Move forward if the bot is on the line
    moveForward();
  } 
  else {
    // Check which side the line is on and turn accordingly
    if (leftSensorValue == LOW) {
      turnLeft();
    } 
    else if (rightSensorValue == LOW) {
      turnRight();
    }
    else if (leftCenterSensorValue == LOW) {
      turnLeft();
    }
    else if (rightCenterSensorValue == LOW) {
      turnRight();
    }
  }

  // Print sensor values for debugging (optional)
  Serial.print("Left Sensor: ");
  Serial.print(leftSensorValue);
  Serial.print(" Left Center Sensor: ");
  Serial.print(leftCenterSensorValue);
  Serial.print(" Center Sensor: ");
  Serial.print(centerSensorValue);
  Serial.print(" Right Center Sensor: ");
  Serial.print(rightCenterSensorValue);
  Serial.print(" Right Sensor: ");
  Serial.println(rightSensorValue);
}
In this code, the bot uses five simple IR sensors to follow a line in the maze. The sensor values are read using the digitalRead() function. The bot determines its next move based on the sensor readings. If the center sensor detects the line (LOW value), the bot moves forward. If the center sensor does not detect the line (HIGH value), it checks the other sensors to determine the direction of the line
