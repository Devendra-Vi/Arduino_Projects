int redPin=12;
int yellowPin=11;
int bluePin=10;
String myColor;
String msg="What Color LED";

void setup() {
 Serial.begin(9600);
 pinMode(redPin,OUTPUT);
 pinMode(yellowPin,OUTPUT);
 pinMode(bluePin,OUTPUT);
}

void loop() {
  Serial.println(msg);
  while(Serial.available() == 0){

  }
  myColor=Serial.readString();
  myColor.trim();
  if (myColor=="red"){
    digitalWrite(redPin,HIGH);
    digitalWrite(yellowPin,LOW);
    digitalWrite(bluePin,LOW);
  }
  if (myColor=="yellow"){
    digitalWrite(redPin,LOW);
    digitalWrite(yellowPin,HIGH);
    digitalWrite(bluePin,LOW);
  }
  if (myColor=="blue"){
    digitalWrite(redPin,LOW);
    digitalWrite(yellowPin,LOW);
    digitalWrite(bluePin,HIGH);
  }
}