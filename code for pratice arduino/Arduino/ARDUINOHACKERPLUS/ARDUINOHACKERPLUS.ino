#include<NewPing.h>
int S_A = 10;  //speed motor a
int M_A1 = 2; //motor a = +
int M_A2 = 3; //motor a = -
int M_B1 = 4; //motor b = -
int M_B2 = 5; //motor b = +
int S_B = 11;  //speed motor b
#define us1_trigg1 7       
#define us1_echo1 8  
#define us2_trigg2 6
#define us2_echo2 9
NewPing distance1(7,8,100);
NewPing distance2(6,9,100);

void setup() 
{
pinMode(M_B1, OUTPUT);
pinMode(M_B2, OUTPUT);
pinMode(M_A1, OUTPUT);
pinMode(M_A2, OUTPUT);
pinMode(S_B, OUTPUT);
pinMode(S_A, OUTPUT);
pinMode(us1_trigg1, OUTPUT);
 pinMode(us1_echo1, INPUT);
 pinMode(us2_trigg2, OUTPUT);
 pinMode(us2_echo2, INPUT);


 analogWrite(S_A, 255); 
analogWrite(S_B, 255); 
Serial.begin(9600);
}
void loop(){

  Serial.println(distance1.ping_cm());
  Serial.println(distance2.ping_cm());


if((distance2.ping_cm()<=15))&&(distance1.ping_cm()<=15))
{
  forword();
 
  
}
if((distance1.ping_cm()<=6))&&(distance2.ping_cm()>=10))&&(distance2.ping_cm()<=50))
{
  turnLeft();
  
  
}if((distance2.ping_cm()<=6))&&(distance1.ping_cm()>=10))&&(distance1.ping_cm()<=50))

{
  turnRight();

  
  
}
 if((distance1.ping_cm()<=15))&&(distance2.ping_cm()>=50))
{
  turnLeft();   
   
  
}     
if((distance2.ping_cm()<=15))&&(distance1.ping_cm()>=50))
{
  turnLeft();   
   
  
}     
}
void forword(){
digitalWrite(M_A1, LOW);
digitalWrite(M_A2, HIGH);
digitalWrite(M_B1, HIGH);
digitalWrite(M_B2, LOW);  
}


void turnRight(){
digitalWrite(M_A1, LOW);
digitalWrite(M_A2, LOW);
digitalWrite(M_B1, HIGH);
digitalWrite(M_B2, LOW);  
}

void turnLeft(){
digitalWrite(M_A1, LOW);
digitalWrite(M_A2, HIGH);
digitalWrite(M_B1, LOW);
digitalWrite(M_B2, LOW);
}

void Stop(){
digitalWrite(M_A1, LOW);
digitalWrite(M_A2, LOW);
digitalWrite(M_B1, LOW);
digitalWrite(M_B2, LOW);




}
