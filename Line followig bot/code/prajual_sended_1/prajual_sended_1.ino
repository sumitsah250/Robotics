#define motor1pin1  2      
#define motor1pin2 3
#define motor2pin1 4        
#define motor2pin2 5             
#define us1_trigg1 6      
#define us1_echo1 7      
#define us2_trigg2 9
#define us2_echo2 10 
#define right_ir 11         
#define middle_ir 12       
#define left_ir 13         
int distance1, distance2,value;  
int ultrasonic(int a ,int b);
void setup() {
 pinMode(motor1pin1, OUTPUT);
 pinMode(motor1pin2, OUTPUT);
 pinMode(motor2pin1, OUTPUT);
 pinMode(motor2pin2, OUTPUT);
 pinMode(us1_trigg1, OUTPUT);
 pinMode(us1_echo1, INPUT);
 pinMode(us2_trigg2, OUTPUT);
 pinMode(us2_echo2, INPUT);
 pinMode(right_ir, INPUT);
 pinMode(middle_ir, INPUT);
 pinMode(left_ir, INPUT);
 
}

void loop() {
value = digitalRead(left_ir)<<2 | digitalRead(middle_ir)<<1 |digitalRead(right_ir);

if(value==0b010) 
{
    digitalWrite(motor1pin1,HIGH);
    digitalWrite(motor1pin2,LOW);
    digitalWrite(motor2pin1,HIGH);
    digitalWrite(motor2pin2,LOW);
}
 else if(value==0b001) 
{
    digitalWrite(motor1pin1,HIGH);
    digitalWrite(motor1pin2,LOW);
    digitalWrite(motor2pin1,LOW);
    digitalWrite(motor2pin2,LOW);
}
else if (value==0b011) 
{
    digitalWrite(motor1pin1,HIGH);
    digitalWrite(motor1pin2,LOW);
    digitalWrite(motor2pin1,LOW);
    digitalWrite(motor2pin2,LOW);
}
else if(value==0b100) 
{
    digitalWrite(motor1pin1,LOW);
    digitalWrite(motor1pin2,LOW);
    digitalWrite(motor2pin1,HIGH);
    digitalWrite(motor2pin2,LOW);
}
 else if (value==0b110) 
{
    digitalWrite(motor1pin1,LOW);
    digitalWrite(motor1pin2,LOW);
    digitalWrite(motor2pin1,HIGH);
    digitalWrite(motor2pin2,LOW);
}
 else if (value==0b000)
{
  distance1= ultrasonic(us1_trigg1 ,us1_echo1);
  distance2= ultrasonic(us2_trigg2 ,us2_echo2);
if ((distance1>10)&&(distance2<10)) 
{
        digitalWrite(motor1pin1,LOW);
        digitalWrite(motor1pin2,LOW);
        digitalWrite(motor2pin1,HIGH);
        digitalWrite(motor2pin2,LOW);
}
else if((distance1<10)&&(distance2>10)) 
{
       digitalWrite(motor1pin1,HIGH);
       digitalWrite(motor1pin2,LOW);
       digitalWrite(motor2pin1,LOW);
       digitalWrite(motor2pin2,LOW);
}
else if(((distance1>10)&&(distance2>10))||((distance1<10)&&(distance2<10)))  
{
       digitalWrite(motor1pin1,HIGH);
       digitalWrite(motor1pin2,LOW);
       digitalWrite(motor2pin1,HIGH);
       digitalWrite(motor2pin2,LOW);
}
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

  
  
