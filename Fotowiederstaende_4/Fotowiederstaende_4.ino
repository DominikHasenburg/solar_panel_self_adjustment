int fresist1 =A1;
int fresist2 =A2;

int fet1=8;
int fet2=2;
int fet3=3;
int fet4=9;
int relais=12;
bool adjusting=false;
float notadjusted=10;
float adjusted=4;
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
  evaluate();
  delay(1000);
}


void evaluate(){
int value1 = analogRead(fresist1);
int value2 = analogRead(fresist2);

rotation= (value1)-(value2);

Serial.println(String(rotation,2));

  if(rotation > notadjusted){
    rotate();
  }
  else if(rotation < -notadjusted){
    rotatenegative();
  }

  else if(-adjusted < rotation && rotation < adjusted){
    stoprotation();
    
  }
  else{}
}

void rotate(){
Serial.println("rotating clockwise");
digitalWrite(relais,LOW);
delayMicroseconds(10);
createpower();

}

void rotatenegative(){
Serial.println("rotating counterclockwise");
digitalWrite(relais,HIGH);
delayMicroseconds(10);
createpower();
}

void stoprotation(){
  Serial.println("stopping rotation");
  adjusting=false;
}
void createpower(){
  if(adjusting==false){
    adjusting=true;
    while(adjusting==true){
     for(int i=0;i<=50;i++){
      setZero();
      digitalWrite(fet1,HIGH);
      delayMicroseconds(195);
      setHigh();
      delayMicroseconds(9);
      setZero();
      delayMicroseconds(187);
      setHigh();
      delayMicroseconds(17);
      setZero();
      delayMicroseconds(179);
      setHigh();
      delayMicroseconds(25);
      setZero();
      delayMicroseconds(171);
      setHigh();
      delayMicroseconds(33);
      setZero();
      delayMicroseconds(163);
      setHigh();
      delayMicroseconds(42);
      setZero();
      delayMicroseconds(154);
      setHigh();
      delayMicroseconds(50);
      setZero();
      delayMicroseconds(147);
      setHigh();
      delayMicroseconds(56);
      setZero();
      delayMicroseconds(140);
      setHigh();
      delayMicroseconds(64);
      setZero();
      delayMicroseconds(132);
      setHigh();
      delayMicroseconds(72);
      setZero();
      delayMicroseconds(125);
      setHigh();
      delayMicroseconds(78);
      setZero();
      delayMicroseconds(119);
      setHigh();
      delayMicroseconds(85);
      setZero();
      delayMicroseconds(112);
      setHigh();
      delayMicroseconds(91);
      setZero();
      delayMicroseconds(106);
      setHigh();
      delayMicroseconds(97);
      setZero();
      delayMicroseconds(100);
      setHigh();
      delayMicroseconds(103);
      setZero();
      delayMicroseconds(94);
      setHigh();
      delayMicroseconds(108);
      setZero();
      delayMicroseconds(90);
      setHigh();
      delayMicroseconds(112);
      setZero();
      delayMicroseconds(86);
      setHigh();
      delayMicroseconds(117);
      setZero();
      delayMicroseconds(81);
      setHigh();
      delayMicroseconds(120);
      setZero();
      delayMicroseconds(78);
      setHigh();
      delayMicroseconds(124);
      setZero();
      delayMicroseconds(75);
      setHigh();
      delayMicroseconds(126);
      setZero();
      delayMicroseconds(72);
      setHigh();
      delayMicroseconds(129);
      setZero();
      delayMicroseconds(70);
      setHigh();
      delayMicroseconds(131);
      setZero();
      delayMicroseconds(69);
      setHigh();
      delayMicroseconds(132);
      setZero();
      delayMicroseconds(67);
      setHigh();
      delayMicroseconds(133);
      setZero();
      delayMicroseconds(67);
      setHigh();
      delayMicroseconds(133);
      setZero();
      delayMicroseconds(67);
      setHigh();
      delayMicroseconds(133);
      setZero();
      delayMicroseconds(67);
      setHigh();
      delayMicroseconds(132);
      setZero();
      delayMicroseconds(69);
      setHigh();
      delayMicroseconds(131);
      setZero();
      delayMicroseconds(70);
      setHigh();
      delayMicroseconds(129);
      setZero();
      delayMicroseconds(72);
      setHigh();
      delayMicroseconds(126);
      setZero();
      delayMicroseconds(75);
      setHigh();
      delayMicroseconds(124);
      setZero();
      delayMicroseconds(78);
      setHigh();
      delayMicroseconds(120);
      setZero();
      delayMicroseconds(81);
      setHigh();
      delayMicroseconds(117);
      setZero();
      delayMicroseconds(86);
      setHigh();
      delayMicroseconds(112);
      setZero();
      delayMicroseconds(90);
      setHigh();
      delayMicroseconds(108);
      setZero();
      delayMicroseconds(94);
      setHigh();
      delayMicroseconds(103);
      setZero();
      delayMicroseconds(100);
      setHigh();
      delayMicroseconds(97);
      setZero();
      delayMicroseconds(106);
      setHigh();
      delayMicroseconds(91);
      setZero();
      delayMicroseconds(112);
      setHigh();
      delayMicroseconds(85);
      setZero();
      delayMicroseconds(119);
      setHigh();
      delayMicroseconds(78);
      setZero();
      delayMicroseconds(125);
      setHigh();
      delayMicroseconds(72);
      setZero();
      delayMicroseconds(132);
      setHigh();
      delayMicroseconds(64);
      setZero();
      delayMicroseconds(140);
      setHigh();
      delayMicroseconds(56);
      setZero();
      delayMicroseconds(147);
      setHigh();
      delayMicroseconds(50);
      setZero();
      delayMicroseconds(154);
      setHigh();
      delayMicroseconds(42);
      setZero();
      delayMicroseconds(163);
      setHigh();
      delayMicroseconds(33);
      setZero();
      delayMicroseconds(171);
      setHigh();
      delayMicroseconds(25);
      setZero();
      delayMicroseconds(179);
      setHigh();
      delayMicroseconds(17);
      setZero();
      delayMicroseconds(187);
      setHigh();
      delayMicroseconds(9);
      setZero();
      delayMicroseconds(195);
      setHigh();
      delayMicroseconds(1);
      digitalWrite(fet1,LOW);
      digitalWrite(fet2,HIGH);
      setZero();
      delayMicroseconds(195);
      setLow();
      delayMicroseconds(9);
      setZero();
      delayMicroseconds(187);
      setLow();
      delayMicroseconds(17);
      setZero();
      delayMicroseconds(179);
      setLow();
      delayMicroseconds(25);
      setZero();
      delayMicroseconds(171);
      setLow();
      delayMicroseconds(33);
      setZero();
      delayMicroseconds(163);
      setLow();
      delayMicroseconds(42);
      setZero();
      delayMicroseconds(154);
      setLow();
      delayMicroseconds(50);
      setZero();
      delayMicroseconds(147);
      setLow();
      delayMicroseconds(56);
      setZero();
      delayMicroseconds(140);
      setLow();
      delayMicroseconds(64);
      setZero();
      delayMicroseconds(132);
      setLow();
      delayMicroseconds(72);
      setZero();
      delayMicroseconds(125);
      setLow();
      delayMicroseconds(78);
      setZero();
      delayMicroseconds(119);
      setLow();
      delayMicroseconds(85);
      setZero();
      delayMicroseconds(112);
      setLow();
      delayMicroseconds(91);
      setZero();
      delayMicroseconds(106);
      setLow();
      delayMicroseconds(97);
      setZero();
      delayMicroseconds(100);
      setLow();
      delayMicroseconds(103);
      setZero();
      delayMicroseconds(94);
      setLow();
      delayMicroseconds(108);
      setZero();
      delayMicroseconds(90);
      setLow();
      delayMicroseconds(112);
      setZero();
      delayMicroseconds(86);
      setLow();
      delayMicroseconds(117);
      setZero();
      delayMicroseconds(81);
      setLow();
      delayMicroseconds(120);
      setZero();
      delayMicroseconds(78);
      setLow();
      delayMicroseconds(124);
      setZero();
      delayMicroseconds(75);
      setLow();
      delayMicroseconds(126);
      setZero();
      delayMicroseconds(72);
      setLow();
      delayMicroseconds(129);
      setZero();
      delayMicroseconds(70);
      setLow();
      delayMicroseconds(131);
      setZero();
      delayMicroseconds(69);
      setLow();
      delayMicroseconds(132);
      setZero();
      delayMicroseconds(67);
      setLow();
      delayMicroseconds(133);
      setZero();
      delayMicroseconds(67);
      setLow();
      delayMicroseconds(133);
      setZero();
      delayMicroseconds(67);
      setLow();
      delayMicroseconds(133);
      setZero();
      delayMicroseconds(67);
      setLow();
      delayMicroseconds(132);
      setZero();
      delayMicroseconds(69);
      setLow();
      delayMicroseconds(131);
      setZero();
      delayMicroseconds(70);
      setLow();
      delayMicroseconds(129);
      setZero();
      delayMicroseconds(72);
      setLow();
      delayMicroseconds(126);
      setZero();
      delayMicroseconds(75);
      setLow();
      delayMicroseconds(124);
      setZero();
      delayMicroseconds(78);
      setLow();
      delayMicroseconds(120);
      setZero();
      delayMicroseconds(81);
      setLow();
      delayMicroseconds(117);
      setZero();
      delayMicroseconds(86);
      setLow();
      delayMicroseconds(112);
      setZero();
      delayMicroseconds(90);
      setLow();
      delayMicroseconds(108);
      setZero();
      delayMicroseconds(94);
      setLow();
      delayMicroseconds(103);
      setZero();
      delayMicroseconds(100);
      setLow();
      delayMicroseconds(97);
      setZero();
      delayMicroseconds(106);
      setLow();
      delayMicroseconds(91);
      setZero();
      delayMicroseconds(112);
      setLow();
      delayMicroseconds(85);
      setZero();
      delayMicroseconds(119);
      setLow();
      delayMicroseconds(78);
      setZero();
      delayMicroseconds(125);
      setLow();
      delayMicroseconds(72);
      setZero();
      delayMicroseconds(132);
      setLow();
      delayMicroseconds(64);
      setZero();
      delayMicroseconds(140);
      setLow();
      delayMicroseconds(56);
      setZero();
      delayMicroseconds(147);
      setLow();
      delayMicroseconds(50);
      setZero();
      delayMicroseconds(154);
      setLow();
      delayMicroseconds(42);
      setZero();
      delayMicroseconds(163);
      setLow();
      delayMicroseconds(33);
      setZero();
      delayMicroseconds(171);
      setLow();
      delayMicroseconds(25);
      setZero();
      delayMicroseconds(179);
      setLow();
      delayMicroseconds(17);
      setZero();
      delayMicroseconds(187);
      setLow();
      delayMicroseconds(9);
      setZero();
      delayMicroseconds(195);
      setLow();
      delayMicroseconds(1);
      setZero();
      digitalWrite(fet2,LOW);
     }

      evaluate();
    }
  }
}

void setHigh(){
  digitalWrite(fet3,LOW);
  digitalWrite(fet4,HIGH);
}

void setZero(){
  digitalWrite(fet3,LOW);
  digitalWrite(fet4,LOW);
}

void setLow(){
  digitalWrite(fet4,LOW);
  digitalWrite(fet3,HIGH);
}