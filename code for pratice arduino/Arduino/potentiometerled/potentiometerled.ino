#define potentiometerPin A0
#define led 5
int inputvalue= 0;
void setup()
{
  pinMode(potentiometerPin,INPUT);
  pinMode(led,OUTPUT);
  Serial.begin(9600);
}
void loop()
{
   inputvalue = analogRead(potentiometerPin);
  analogWrite(led,inputvalue/4);
  delay(1000);
}
