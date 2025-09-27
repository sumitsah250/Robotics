// sensor output pin
#define sensor1 7
#define sensor2 8
#define sensor3 9


void setup() {
  // put your setup code here, to run once:
   pinMode(sensor1,INPUT);
   pinMode(sensor2,INPUT);
   pinMode(sensor3,INPUT);
   
   Serial.begin(9600);
  
}

void loop() {
  // put your main
  int a,b,c;
  a= digitalRead(sensor1);
  b= digitalRead(sensor2);
  c= digitalRead(sensor3);
  int result = a<<2|b<<1|c<<0;
  if(result == 0b000){
    Serial.println(result);
    
  }
  else if(result==0b100){
    Serial.println(result);
  }
  else if(result==0b010){
    Serial.println(result);
  }
  else if(result==0b001){
    Serial.println(result);
  }
  else if(result==0b110){
    Serial.println(result);
  }
  else if(result==0b101){
    Serial.println(result);
  }
  else if(result==0b011){
    Serial.println(result);
  }
  else if(result==0b111){
    Serial.println(result);
  }
}
