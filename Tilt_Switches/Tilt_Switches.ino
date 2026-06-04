int tiltPin=2;
int tiltVal;
int redPin=6;
int yellowPin=7;
void setup() {
pinMode(tiltPin,INPUT);
digitalWrite(tiltPin,HIGH);
pinMode(redPin,OUTPUT);
pinMode(yellowPin,OUTPUT);
Serial.begin(9600);

}

void loop() {
tiltVal=digitalRead(tiltPin);
delay(10);
Serial.println(tiltVal);
if (tiltVal==0) {
  digitalWrite(redPin,HIGH);
  digitalWrite(yellowPin,LOW);
}
if (tiltVal==1){
  digitalWrite(redPin,LOW);
  digitalWrite(yellowPin,HIGH);
}

}

