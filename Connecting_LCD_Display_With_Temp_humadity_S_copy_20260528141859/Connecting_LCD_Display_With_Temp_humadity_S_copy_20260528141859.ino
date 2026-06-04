#include "DHT.h"
#include<LiquidCrystal.h>
#define Type DHT11
int sensePin=2;
DHT HT(sensePin,Type);
float humidity;
float tempC;
float tempF;
int setTime=500;
int dt=1000;

int rs=7;
int en=8;
int d4=9;
int d5=10;
int d6=11;
int d7=12;
int dT=500;
LiquidCrystal lcd(rs,en,d4,d5,d6,d7);
 
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
lcd.begin(16,2);
HT.begin();
delay(setTime);
}
 
void loop() {
humidity=HT.readHumidity();
tempC=HT.readTemperature();
tempF=HT.readTemperature(true);

lcd.setCursor(0,0);
lcd.print("Humidity: ");
lcd.print(humidity);
delay(dt);
lcd.clear();

lcd.setCursor(0,0);
lcd.print("Temperature ");
lcd.setCursor(0,1);
lcd.print(tempC);
lcd.print(" C, ");
lcd.print(tempF);
lcd.println(" F ");
delay(dt);
lcd.clear();

Serial.print("Humidity: ");
Serial.print(humidity);
Serial.print("% Temperature ");
Serial.print(tempC);
Serial.print(" C ");
Serial.print(tempF);
Serial.println(" F ");

delay(dt);
 
 
}