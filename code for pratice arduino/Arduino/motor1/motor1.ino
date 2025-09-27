#define a1 8
#define a2 9
#define a3 5

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(a1,OUTPUT);
  pinMode(a2,OUTPUT);

}

void loop() {
  
  for(int a=1;a<=225;a++){
    analogWrite(a3,a);
    digitalWrite(a1,HIGH);
  digitalWrite(a2,LOW);
    
  }


  void loop(){
    analogWrite(a3,255);
    delay(1000);
  }
  delay(1000);
  
  for(int b=225;b>=0;b--){
    analogWrite(a3,b);
    digitalWrite(a1,LOW);
  digitalWrite(a2,HIGH);
    }
    
  
  
  
  // put your main code here, to run repeatedly:
 
}
