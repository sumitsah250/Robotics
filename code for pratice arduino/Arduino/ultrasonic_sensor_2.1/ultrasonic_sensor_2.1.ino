#define echo A0
#define trig 4
#define led 6
long t1=0,t2=0,duration=0;
int distance=0,brightness=0;
void setup() {
  pinMode(echo,INPUT);
  pinMode(trig,OUTPUT);
  pinMode(led,OUTPUT);
  Serial.begin(9600);
}

void loop() {
 digitalWrite(trig,0);
 delayMicroseconds(2); 
 digitalWrite(trig,1);
 delayMicroseconds(10);
 digitalWrite(trig,0);
 duration=pulseIn(echo,HIGH);
 distance=0.017*duration;
 distance=distance<50?distance:50; //ignoring distance reading greater than 50
 brightness=map(distance,0,50,0,255);
 analogWrite(led,brightness);
 Serial.print("The distance in cm is:");
 Serial.println(distance);
}
