
}
int ls=8;  //orange
int ms=7; //yellow
int rs=6;//blue&&
int EN1=3,EN2=9;
int sensorvalue=0b000;
void setup() {
  // put your setup code here, to run once:
pinMode(ls,INPUT);
pinMode(ms, INPUT);
pinMode(rs,INPUT);
//pinMode(EN1, OUTPUT);
// for first motor
pinMode(4,OUTPUT);
pinMode(5,OUTPUT);
//pinMode(EN2, OUTPUT);
//for second motor
pinMode(10,OUTPUT);
pinMode(11,OUTPUT);
Serial.begin(9600);
 analogWrite(3,255);
  analogWrite(9,255);
}

void loop() {
  // put your main code here, to run repeatedly:
   
 sensorvalue=(digitalRead(ls)<<2|digitalRead(ms)<<1|digitalRead(rs));
//int right =digitalRead(ms); 
  Serial.println(sensorvalue,BIN);
//  digitalWrite(5,HIGH);
//     digitalWrite(4,LOW);
//     digitalWrite(11,HIGH);
//     digitalWrite(10,LOW);
//    
   //   Serial.println("forward"); 
  
  if (sensorvalue==0b010)
    { //forward direction
    digitalWrite(5,HIGH);
     digitalWrite(4,LOW);
     digitalWrite(11,HIGH);
     digitalWrite(10,LOW);
 
      Serial.println("forward"); 
     
    }
      
   if ((sensorvalue==0b011)||(sensorvalue==0b001))
   {
     digitalWrite(5,HIGH);
      digitalWrite(4,LOW);
      digitalWrite(10,LOW);
      digitalWrite(11,LOW)  ;
      
      Serial.println("turn right"); 
     // delay(10);
    } if ((sensorvalue==0b110)||(sensorvalue==0b100))
    {
     digitalWrite(5, LOW);
      digitalWrite(4, LOW);
      digitalWrite(11, HIGH);
      digitalWrite(10,LOW);
      Serial.println("turn left");
     // delay(10);
      }
      if(sensorvalue==0b111)
    { 
      digitalWrite(5,LOW);
      digitalWrite(4, LOW);
      digitalWrite(10,LOW);
      digitalWrite(11, LOW);
      Serial.println("stop"); 
     
       
   }
 
}
