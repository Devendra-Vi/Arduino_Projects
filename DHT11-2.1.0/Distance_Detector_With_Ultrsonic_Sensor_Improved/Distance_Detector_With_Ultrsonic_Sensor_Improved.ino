#include<LiquidCrystal.h>

int buttonPin=A0;
int buttonVal;

float numMeas=50.;
float average;
int j;
float bucket=0;

int trigPin=5;
int echoPin=4;
long pingTravelTime;
float pingTravelDistance;
float distanceToTarget;

int rs=7;
int en=8;
int d4=9;
int d5=10;
int d6=11;
int d7=12;
int dt=5000;
LiquidCrystal lcd(rs,en,d4,d5,d6,d7);
 
void setup() {
  // put your setup code here, to run once:
pinMode(trigPin,OUTPUT);
pinMode(echoPin,INPUT);

pinMode(buttonPin,INPUT);
digitalWrite(buttonPin,HIGH);

Serial.begin(9600);
lcd.begin(16,2);
}
 
void loop() {

lcd.setCursor(0,0);
lcd.print("Place the Target");
lcd.setCursor(0,1);
lcd.print("Press to Measure");

buttonVal=digitalRead(buttonPin);

while(buttonVal==1){
  buttonVal=digitalRead(buttonPin);

}

lcd.clear();
lcd.setCursor(0,0);
lcd.print("Measuring....");
bucket = 0;

for(j=1;j<=numMeas;j=j+1){
  digitalWrite(trigPin,LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin,HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin,LOW);
  pingTravelTime=pulseIn(echoPin,HIGH);
  delay(60);

  pingTravelDistance=(pingTravelTime* 765. * 5280. * 12. )/(3600. * 1000000.);

  distanceToTarget=pingTravelDistance/2;

  if(distanceToTarget > 0.5 && distanceToTarget < 200){
    bucket = bucket + distanceToTarget;
  }

}
  average=bucket/numMeas;

  Serial.print("  ");
  Serial.print("Average Distance to the target is : ");
  Serial.print(average);
  Serial.print(" inches");
  Serial.println("  ");

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Target Distance");
  lcd.setCursor(0,1);
  lcd.print(average);
  lcd.print(" inches");

  delay(dt);
 
}