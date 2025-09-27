void setup() {
  Serial.begin(9600);
  // put your setup code here, to run once:

}

void loop() {
  if(Serial.available()==1){
    char s;
  s = Serial.read();
  Serial.print(s);
    
  }
  
  // put your main code here, to run repeatedly:

}
