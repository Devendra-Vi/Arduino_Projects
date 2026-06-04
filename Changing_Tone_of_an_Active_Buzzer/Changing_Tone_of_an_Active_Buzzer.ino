int lightPin=A3;
int lightVal;
int yellowPin=2;
int redPin=8;
int dv=250;
void setup() {
  pinMode(lightPin,INPUT);
  pinMode(yellowPin,OUTPUT);
  pinMode(redPin,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  lightVal=analogRead(lightPin);
  Serial.println(lightVal);
  delay(dv);
  if (lightVal<15){
    digitalWrite(yellowPin,HIGH);
    digitalWrite(redPin,LOW);
  }
  if (lightVal>255){
    digitalWrite(yellowPin,LOW);
    digitalWrite(redPin,HIGH);
  } if (lightVal>15 && lightVal<255){
    digitalWrite(yellowPin,LOW);
    digitalWrite(redPin,LOW);
  }
}