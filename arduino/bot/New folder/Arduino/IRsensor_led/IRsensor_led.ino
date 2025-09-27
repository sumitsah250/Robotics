void setup() {
  // put your setup code here, to run once:
  pinMode(5,OUTPUT);
  pinMode(3,INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  if (digitalRead(3)==LOW)
    {
      digitalWrite(5,HIGH);
      delay(10);
    }
    else 
    {
      digitalWrite(5,LOW);
      delay(10);
    }
}
