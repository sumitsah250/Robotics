// Define the IR sensor pins
#define LEFT_SENSOR_PIN 15
#define CENTER_SENSOR_PIN 16
#define RIGHT_SENSOR_PIN 17

// Define the motor control pins
#define LEFT_MOTOR_PIN 5
#define RIGHT_MOTOR_PIN 6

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
  pinMode(CENTER_SENSOR_PIN, INPUT);
  pinMode(RIGHT_SENSOR_PIN, INPUT);

  // Start serial communication for debugging (optional)
  Serial.begin(9600);
}

void loop() {
  // Read sensor values
  int leftSensorValue = digitalRead(LEFT_SENSOR_PIN);
  int centerSensorValue = digitalRead(CENTER_SENSOR_PIN);
  int rightSensorValue = digitalRead(RIGHT_SENSOR_PIN);

  // Check if the bot is on the line
  if (centerSensorValue == LOW) {
    // Move forward if the bot is on the line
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
  }

  // Print sensor values for debugging (optional)
  Serial.print("Left Sensor: ");
  Serial.print(leftSensorValue);
  Serial.print(" Center Sensor: ");
  Serial.print(centerSensorValue);
  Serial.print(" Right Sensor: ");
  Serial.println(rightSensorValue);
}
