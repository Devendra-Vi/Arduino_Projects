int redPin=12;
int greenPin=10;
int bluePin=8;
String myColor;
String msg="What Color Do you Want ? ";
void setup() {
 Serial.begin(9600);
 pinMode(redPin,OUTPUT);
 pinMode(greenPin,OUTPUT);
 pinMode(bluePin,OUTPUT);
}

void loop() {
  Serial.println(msg);
  while(Serial.available()==0){

  }
  myColor=Serial.readString();
  myColor.trim();
  Serial.println(myColor);
  if (myColor=="red") {
    digitalWrite(redPin,HIGH);
    digitalWrite(greenPin,LOW);
    digitalWrite(bluePin,LOW);
  }
  if (myColor=="green") {
    digitalWrite(redPin,LOW);
    digitalWrite(greenPin,HIGH);
    digitalWrite(bluePin,LOW);
  }
  if (myColor=="blue") {
    digitalWrite(redPin,LOW);
    digitalWrite(greenPin,LOW);
    digitalWrite(bluePin,HIGH);
  }
}