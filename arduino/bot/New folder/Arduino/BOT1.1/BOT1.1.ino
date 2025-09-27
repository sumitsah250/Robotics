#define l_trig 2
#define r_trig 3
#define l_echo 4
#define r_echo 5
#define l_mot1 6
#define l_mot2 7
#define r_mot1 8
#define r_mot2 9
#define l_ir 10
#define m_ir 11
#define r_ir 12
int l_dist = 0, r_dist = 0;
int ir_data = 0b000;
void setup() {
 pinMode(l_trig, OUTPUT);
 pinMode(r_trig, OUTPUT);
 pinMode(l_echo, INPUT);
 pinMode(l_echo, INPUT);
 pinMode(l_mot1, OUTPUT);
 pinMode(l_mot2, OUTPUT);
 pinMode(r_mot1, OUTPUT);
 pinMode(r_mot2, OUTPUT);
 pinMode(l_ir, INPUT);
 pinMode(m_ir, INPUT);
 pinMode(r_ir, INPUT);
 digitalWrite(l_mot2, 0);
 digitalWrite(r_mot2, 0);
 Serial.begin(9600);
}
void loop() {
 ir_data =
 (digitalRead(l_ir) << 2) | (digitalRead(m_ir) < 1) | (digitalRead(r_ir));
 if (ir_data == 0b000) {
 l_dist = read_dist(l_trig, l_echo);
 l_dist = l_dist > 0? l_dist: 100; 
// ignoring negative value returned by pulseIn function
 delayMicroseconds(100);
 r_dist = read_dist(r_trig, r_echo);
 r_dist = r_dist > 0 ? r_dist : 100;
 Serial.print(l_dist);
 Serial.print(" ");
 Serial.print(r_dist);
 Serial.print(" ");
 if (r_dist > 12 && l_dist < 12) {
 right();
 } else if (r_dist < 12 && l_dist > 12) {
 left();
 } else if ((r_dist > 12 && l_dist > 12) || (r_dist < 12 && l_dist < 12)) {
 fwd();
 }
delay(10);
 } else {
 if (digitalRead(l_ir) && !digitalRead(r_ir))
 left();
 else if (digitalRead(r_ir) && !digitalRead(l_ir))
 right();
 else if (!digitalRead(r_ir) && !digitalRead(l_ir))
 fwd();
 delay(100);
 }
 int read_dist(int trig, int echo) {
 digitalWrite(trig, LOW);
 delayMicroseconds(2);
 digitalWrite(trig, HIGH);
 delayMicroseconds(10);
 digitalWrite(trig, LOW);
 int data = pulseIn(echo, HIGH);
 return 0.017 * data;
 }
 void fwd() {
 digitalWrite(l_mot1, 1);
 digitalWrite(r_mot1, 1);
 Serial.println("fwd");
 }
 void left() {
 digitalWrite(l_mot1, 0);
 digitalWrite(r_mot1, 1);
 Serial.println("left");
 }
 void right() {
digitalWrite(l_mot1, 1);
 digitalWrite(r_mot1, 0);
 Serial.println("right");
 }
