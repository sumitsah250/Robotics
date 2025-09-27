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

  // Check if there is a wall on the left
  bool leftWall = (leftSensorValue == HIGH) && (leftCenterSensorValue == HIGH);

  // Check if there is a wall on the right
  bool rightWall = (rightSensorValue == HIGH) && (rightCenterSensorValue == HIGH);

  // Check if there is a wall in front
  bool frontWall = centerSensorValue == HIGH;

  // Decide the next move based on the sensor readings
  if (leftWall && frontWall && rightWall) {
    // Dead-end, turn back
    turnLeft();
    delay(1000);
  } else if (!leftWall && frontWall && !rightWall) {
    // Forward path, move straight
    moveForward();
  } else if (leftWall && !frontWall && !rightWall) {
    // Path on the right, turn right
    turnRight();
    delay(500);
  } else if (!leftWall && !frontWall && rightWall) {
    // Path on the left, turn left
    turnLeft();
    delay(500);
  } else if (leftWall && !frontWall && rightWall) {
    // T-junction, prioritize right, turn right
    turnRight();
    delay(500);
  } else if (!leftWall && !frontWall && !rightWall) {
    // Intersection, prioritize forward, move straight
    moveForward();
  }

  // Print sensor values for debugging (
