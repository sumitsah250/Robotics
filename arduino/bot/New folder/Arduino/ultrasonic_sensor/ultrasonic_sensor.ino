#include<NewPing.h>
NewPing Sonar(6,7,400);
NewPing Sona(8,9,400);
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  delay(50);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.print("THE distance is:");
  Serial.println(Sonar.ping_cm());
  Serial.println(Sona.ping_cm());
  delay(1000);
}
