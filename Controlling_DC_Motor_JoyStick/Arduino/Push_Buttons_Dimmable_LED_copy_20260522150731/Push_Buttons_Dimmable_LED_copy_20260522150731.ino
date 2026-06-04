#include<Servo.h>
int lightVal;
int lightPin=A4;
int dT=500;
void setup() {
Serial.begin(9600);
pinMode(lightPin,INPUT);
}

void loop() {
  lightVal=analogRead(lightPin);
  Serial.println(lightVal);
  delay(dT);
}