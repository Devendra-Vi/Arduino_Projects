#include<Servo.h>
int Xpin=A0;
int Ypin=A1;
int Spin=2;
int Xval;
int Yval;
int Sval;
int XSpin=9;
int buzzPin=7;
int WVx;
int dT=50;
Servo Xservo;

void setup() {
Serial.begin(9600);
pinMode(Xpin,INPUT);
pinMode(Ypin,INPUT);
pinMode(Spin,INPUT);
pinMode(XSpin,OUTPUT);
pinMode(buzzPin,OUTPUT);

Xservo.attach(XSpin);

digitalWrite(Spin,HIGH);
}

void loop() {
  Xval=analogRead(Xpin);
  WVx=(90./1023. )* Xval;
  Yval=analogRead(Ypin);
  Sval=digitalRead(Spin);
  Xservo.write(WVx);
  delay(dT);

  Serial.print("X Value : ");
  Serial.print(Xval);
  Serial.print(", Y Value : ");
  Serial.print(Yval);
  Serial.print(", Switch State : ");
  Serial.print(Sval);
  Serial.print(",  ");
  Serial.println(WVx);

  if (Sval==0){
    digitalWrite(buzzPin,HIGH);
  }else{
    digitalWrite(buzzPin,LOW);
  }
}