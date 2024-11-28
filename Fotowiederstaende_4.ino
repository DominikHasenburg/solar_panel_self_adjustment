int fresist1 =A1;
int fresist2 =A2;
int fresist3 =A3;
int fresist4 =A4;
float upper=100;
float lower=-100;
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
Serial.println("Device started");
}

void loop() {
  // put your main code here, to run repeatedly:
int value1 = analogRead(fresist1);
int value2 = analogRead(fresist2);
int value3 = analogRead(fresist3);
int value4 = analogRead(fresist4);
float rotate= (value1+value3)-(value2+value4);
float tilt= (value1+value2)-(value3+value4);
Serial.println(String(value1,DEC)+" "+String(value2,DEC)+" "+String(value3,DEC)+" "+String(value4,DEC));
Serial.println(String(rotate,2)+" "+String(tilt,2));



delay(700);
}

void evaluate(){
  if(rotate > 15){
    rotate();
  }
  else if(rotate < -15){
    rotatenegative();
  }
  else if(-5 < rotate < 5){
    stoprotation();
    
  }
}

void rotate(){

}

void rotatenegative(){

}

void stoprotation(){

}

