#define us1_trigg1 6    
#define us1_echo1 3     
#define us2_trigg2 8
#define us2_echo2 5 

#define LM1 2      // left motor
#define LM2 7       // left motor
#define RM1 9       // right motor
#define RM2 4      // right motor
int distance1, distance2,value;  
int ultrasonic(int a ,int b);  
void setup(){
   pinMode(LM1, OUTPUT);
  pinMode(LM2, OUTPUT);
  pinMode(RM1, OUTPUT);
  pinMode(RM2, OUTPUT);
   pinMode(us1_trigg1, OUTPUT);
 pinMode(us1_echo1, INPUT);
 pinMode(us2_trigg2, OUTPUT);
 pinMode(us2_echo2, INPUT);
  
}
void loop(){
  distance1= ultrasonic(us1_trigg1 ,us1_echo1);
  distance2= ultrasonic(us2_trigg2 ,us2_echo2);

  if ((distance1>10)&&(distance2<10)) 
{
      digitalWrite(LM1, LOW);
    digitalWrite(LM2, HIGH);
    digitalWrite(RM1, LOW); 
    digitalWrite(RM2, LOW);  
    Serial.println("left");
}
//else if((distance1>30)&&(distance2<30)){
//  Serial.println("Sharp Left");
// delay(500);
//    digitalWrite(LM1, LOW);
//    digitalWrite(LM2, HIGH);
//    digitalWrite(RM1, HIGH); 
//    digitalWrite(RM2, LOW);
//  
//}
//else if((distance1<30)&&(distance2>30)){
//  Serial.println("Sharp Right");
//delay(500);
//    digitalWrite(LM1, HIGH);
//    digitalWrite(LM2, LOW);
//    digitalWrite(RM1, LOW);
//    digitalWrite(RM2, HIGH);
//  
//}
else if((distance1<10)&&(distance2>10)) 
{
       digitalWrite(LM1, LOW); 
    digitalWrite(LM2, LOW);
    digitalWrite(RM1, LOW);
    digitalWrite(RM2, HIGH);
    Serial.println("Right");
}
else if(((distance1>10)&&(distance2>10))||((distance1<10)&&(distance2<10)))  
{
       Serial.println("move forward");
    digitalWrite(LM1, LOW);
    digitalWrite(LM2, HIGH);
    digitalWrite(RM1, LOW);
    digitalWrite(RM2, HIGH);
}
  
}

int ultrasonic(int a ,int b)
{
  long duration;
  int distance = 0;
  digitalWrite(a, LOW);
  delayMicroseconds(2);
  digitalWrite(a, HIGH);
  delayMicroseconds(10);
  digitalWrite(a, LOW);
  duration= pulseIn(b, HIGH);
  distance=0.017*duration;
  return distance;
}
