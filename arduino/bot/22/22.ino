#include<NewPing.h>
NewPing distance1(6,7,400);
NewPing distance2(8,9,400);
int S_A = 10;  //speed motor a
int M_A1 = 2; //motor a = +
int M_A2 = 3; //motor a = -
int M_B1 = 4; //motor b = -
int M_B2 = 5; //motor b = +
int S_B = 11;  //speed motor b

int R_S = A0; //sincer R
int S_S = A1; //sincer S
int L_S = A2; //sincer L

 






void setup() 
{
  Serial.begin(9600);
pinMode(M_B1, OUTPUT);
pinMode(M_B2, OUTPUT);
pinMode(M_A1, OUTPUT);
pinMode(M_A2, OUTPUT);
pinMode(S_B, OUTPUT);
pinMode(S_A, OUTPUT);


pinMode(L_S, INPUT);
pinMode(S_S, INPUT);//code execution done.s
pinMode(R_S, INPUT);

analogWrite(S_A, 255); 
analogWrite(S_B, 255); 
//delay(20);
}
void loop(){
 Serial.println(distance1.ping_cm());
 Serial.println(distance2.ping_cm());
 
 
if ((digitalRead(L_S) == 1)&&(digitalRead(S_S) == 0)&&(digitalRead(R_S) == 1)){forword();}

if ((digitalRead(L_S) == 0)&&(digitalRead(S_S) == 0)&&(digitalRead(R_S) == 1)){turnLeft();}
if ((digitalRead(L_S) == 0)&&(digitalRead(S_S) ==1)&&(digitalRead(R_S) == 1)) {turnLeft();}


if ((digitalRead(L_S) == 1)&&(digitalRead(S_S) == 0)&&(digitalRead(R_S) == 0)){turnRight();}
if ((digitalRead(L_S) == 1)&&(digitalRead(S_S) == 1)&&(digitalRead(R_S) == 0)){turnRight();}
 delay(5);
 
 

  if((digitalRead(L_S) == 0)&&(digitalRead(S_S) == 0)&&(digitalRead(R_S) == 0))
  
   {
    //delay(5);
    if ((distance1.ping_cm()>10)&&(distance2.ping_cm()<10)) 
{
  
      turnRight();
}
else if((distance1.ping_cm()<10)&&(distance2.ping_cm()>10)) 
{
       turnLeft();
}
else if(((distance1.ping_cm()>10)&&(distance2.ping_cm()>10))||((distance1.ping_cm()<10)&&(distance2.ping_cm()<10)))  



{
       forword();
}}
  
  delay(5);
}



void forword(){
digitalWrite(M_A1, HIGH);
digitalWrite(M_A2, LOW);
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
digitalWrite(M_A1, HIGH);
digitalWrite(M_A2, LOW);
digitalWrite(M_B1, LOW);
digitalWrite(M_B2, LOW);
}

void Stop(){
digitalWrite(M_A1, LOW);
digitalWrite(M_A2, LOW);
digitalWrite(M_B1, LOW);
digitalWrite(M_B2, LOW);
}
