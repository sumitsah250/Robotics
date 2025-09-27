


int S_A = 10;  //speed motor a
int M_A1 = 2; //motor a = +
int M_A2 = 7; //motor a = -
int M_B1 = 4; //motor b = -
int M_B2 = 9; //motor b = +
int S_B = 11;  //speed motor b

int R_S = A0; //sincer R
int S_S = A1; //sincer S
int L_S = A2; //sincer L

int us1_trig1= 6;       
int us1_echo1= 3;       
int us2_trig2= 8;
int us2_echo2= 5;
int distance1, distance2;
int duration1,duration2;
void setup() 
{
pinMode(M_B1, OUTPUT);
pinMode(M_B2, OUTPUT);
pinMode(M_A1, OUTPUT);
pinMode(M_A2, OUTPUT);
pinMode(S_B, OUTPUT);
pinMode(S_A, OUTPUT);
pinMode(us1_trig1, OUTPUT);
pinMode(us1_echo1, INPUT);
pinMode(us2_trig2, OUTPUT);
pinMode(us2_echo2, INPUT);

pinMode(L_S, INPUT);
pinMode(S_S, INPUT);
pinMode(R_S, INPUT);

analogWrite(S_A, 255); 
analogWrite(S_B, 255); 
delay(200);

}
void loop()
{  
 digitalWrite(us1_trig1,0);
 delayMicroseconds(2); 
 digitalWrite(us1_trig1,1);
 delayMicroseconds(10);
 digitalWrite(us1_trig1,0);
 duration1 =pulseIn(us1_echo1,HIGH);
 distance1 =0.017*duration1;
 digitalWrite(us2_trig2,0);
 delayMicroseconds(2); 
 digitalWrite(us2_trig2,1);
 delayMicroseconds(10);
 digitalWrite(us2_trig2,0);
 duration2 =pulseIn(us2_echo2,HIGH);
 distance2 =0.017*duration2;
 
if ((digitalRead(L_S) == 0)&&(digitalRead(S_S) == 1)&&(digitalRead(R_S) == 0)){forword();}

if ((digitalRead(L_S) == 1)&&(digitalRead(S_S) == 1)&&(digitalRead(R_S) == 0)){turnLeft();}
if ((digitalRead(L_S) == 1)&&(digitalRead(S_S) ==0)&&(digitalRead(R_S) == 0)) {turnLeft();}

if ((digitalRead(L_S) == 0)&&(digitalRead(S_S) == 1)&&(digitalRead(R_S) == 1)){turnRight();}
if ((digitalRead(L_S) == 0)&&(digitalRead(S_S) == 0)&&(digitalRead(R_S) == 1)){turnRight();}

if ((distance1>10)&&(distance2>10)) {forword();}

if ((distance1>10)&&(distance2<10)) {turnRight();}
if ((distance1<10)&&(distance2>10)) {turnLeft();}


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
