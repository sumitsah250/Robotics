void setup(){
 Serial.begin(9600);
  if(Serial.available() == 1 ){
  Serial.println("enter r for red, g for green and b for blue");
  
  char x = Serial.read();
  
    if(x=='r'){
        Serial.print("red");
    }
    else if(x=='g'){
        Serial.print("green");
    }
    else if(x=='b'){
        Serial.print("blue");
    }
    else{
        Serial.print("invalid");
    }
}
  
}
void loop()
{
  
 
  
}
