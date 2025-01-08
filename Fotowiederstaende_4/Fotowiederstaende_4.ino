int fresist1 =A1;
int fresist2 =A2;
int fresist3 =A3;
int fresist4 =A4;
int fet1=2;
int fet2=3;
int fet3=4;
int fet4=5;
int relais=7;
bool adjusting=false;
float notadjusted=15;
float adjusted=5;
float rotation=0.0;
float tilt=0.0;
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(fet1,OUTPUT);
pinMode(fet2,OUTPUT);
pinMode(fet3,OUTPUT);
pinMode(fet4,OUTPUT);
pinMode(relais,OUTPUT);
Serial.println("Device started");
}

void loop() {
  // put your main code here, to run repeatedly:
int value1 = analogRead(fresist1);
int value2 = analogRead(fresist2);
int value3 = analogRead(fresist3);
int value4 = analogRead(fresist4);
rotation= (value1+value3)-(value2+value4);
tilt= (value1+value2)-(value3+value4);
Serial.println(String(value1,DEC)+" "+String(value2,DEC)+" "+String(value3,DEC)+" "+String(value4,DEC));
Serial.println(String(rotation,2)+" "+String(tilt,2));
evaluate();


delay(700);
}

void evaluate(){
  if(rotation > notadjusted){
    rotate();
  }
  else if(rotation < -notadjusted){
    rotatenegative();
  }

  else if(-adjusted < rotation < adjusted){
    stoprotation();
    
  }
}

void rotate(){
digitalWrite(relais,LOW);
createpower();

}

void rotatenegative(){
digitalWrite(relais,HIGH);
createpower();
}

void stoprotation(){

}
void createpower(){
  adjusting=true;
  while(adjusting==true){
    digitalWrite(fet2,LOW);
    digitalWrite(fet3,LOW);
    delay(0.2);
    digitalWrite(fet1,HIGH);
    digitalWrite(fet4,HIGH);
    delay(6);
    digitalWrite(fet4,LOW);
    delay(0.2);
    digitalWrite(fet2,HIGH);
    delay(3);
    digitalWrite(fet1,LOW);
    delay(0.2);
    digitalWrite(fet3,HIGH);
    delay(6);
    digitalWrite(fet2,LOW);
    delay(0.2);
    digitalWrite(fet4,HIGH);
    delay(3);
    
  }
}

