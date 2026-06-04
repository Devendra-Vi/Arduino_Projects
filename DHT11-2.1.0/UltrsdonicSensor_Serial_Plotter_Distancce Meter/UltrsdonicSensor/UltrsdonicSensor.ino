#include<LiquidCrystal.h>

int trigPin=5;
int echoPin=4;
int pingTravelTime;
float pingTravelDistance;
float distanceToTarget;

int rs=7;
int en=8;
int d4=9;
int d5=10;
int d6=11;
int d7=12;
int dt=1;
LiquidCrystal lcd(rs,en,d4,d5,d6,d7);
 
void setup() {
  // put your setup code here, to run once:
pinMode(trigPin,OUTPUT);
pinMode(echoPin,INPUT);

Serial.begin(9600);
lcd.begin(16,2);
}
 
void loop() {

digitalWrite(trigPin,LOW);
delayMicroseconds(10);
digitalWrite(trigPin,HIGH);
delayMicroseconds(10);
digitalWrite(trigPin,LOW);
pingTravelTime=pulseIn(echoPin,HIGH);
delay(25);

pingTravelDistance=(pingTravelTime* 765. * 5280. * 12. )/(3600. * 1000000.);

distanceToTarget=pingTravelDistance/2;
lcd.setCursor(0,0);
lcd.print("Target Distance(Inches)");
lcd.setCursor(0,1);
lcd.print(distanceToTarget);

delay(25);
Serial.print(0);
Serial.print(",");
Serial.print(distanceToTarget);
Serial.print(",");
Serial.println(10);

delay(dt);
 
 
}