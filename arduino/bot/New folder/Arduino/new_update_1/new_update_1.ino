//void botforward();
  //void botturnleft();
  //void botturnright();
int E_A= 8;
int E_B= 9;
int MA1= 4;
int MA2= 5;
int MB1= 2;
int MB2= 3 ;
int trig1= 8;
int echo1= 3;
int trig2= 9;
int echo2= 5;
int RS= 10;
int MS= 11;
int LS= 12;
int distance1,distance2;
long duration1,duration2;

void setup()
{
  pinMode(MA1,OUTPUT);
  pinMode(MA2,OUTPUT);
  pinMode(MB1,OUTPUT);
  pinMode(MB2,OUTPUT);
  
  pinMode(E_A,OUTPUT);
  pinMode(E_B,OUTPUT);
  
  pinMode(trig1,OUTPUT);
  pinMode(trig2,OUTPUT);
  pinMode(echo1,INPUT);
  pinMode(echo2,INPUT);
  
  pinMode(RS,INPUT);
  pinMode(MS,INPUT);
  pinMode(LS,INPUT);
  
  analogWrite(E_A,255);
  analogWrite(E_B,255);
  delay(200);
  void botforward();
  void botturnleft();
  void botturnright();
  
  
}
void loop()
{
  digitalWrite(trig1,HIGH);
  delayMicroseconds(10);
  digitalWrite(trig1,LOW);  
  duration1 = pulseIn(echo1,HIGH);
  distance1 = duration1*(0.034/2);
  
  digitalWrite(trig2,HIGH);
  delayMicroseconds(10);
  digitalWrite(trig2,LOW);
  duration2 = pulseIn(echo2,HIGH);
  distance2 = duration2*(0.034/2);
  
  if(digitalRead(LS)==0 && digitalRead(MS)==0 && digitalRead(RS)==0)
  {
    //ultrasonic();
    if(distance1>=10 && distance2>=10)
    {
      botforward();
    }
    else if(distance1<10 && distance2 >10)    
    {
      botturnleft();
    }
    else if(distance1>10 && distance2<10)
    {
      botturnright();
    }   
  }
  else if(digitalRead(LS) ==0 && digitalRead(MS)==0 && digitalRead(RS)==0) 
  {
    botforward();
  }
  else if(digitalRead(LS) ==1 && (digitalRead(MS)==0 || digitalRead(MS)==1) && digitalRead(RS) ==0)
  {
    botturnleft();
  }
  else if(digitalRead(LS) ==0 && (digitalRead(MS)==0 ||digitalRead(MS)==1) && digitalRead(RS)==1) 
  {
    botturnright();
  }
} 
  
  void botforward()
  {
   
    digitalWrite(MA1,HIGH);
    digitalWrite(MA2,LOW);
    digitalWrite(MB1,HIGH);
    digitalWrite(MB2,LOW);
    
  }
  void botturnleft()
  {
    
    digitalWrite(MA1,HIGH); 
    digitalWrite(MA2,LOW);
    digitalWrite(MB1,LOW);
    digitalWrite(MB2,LOW);
  }
  void botturnright()
  {
     
      digitalWrite(MA1,LOW);
      digitalWrite(MA2,LOW);
      digitalWrite(MB1,HIGH);
      digitalWrite(MB2,LOW);
  }
