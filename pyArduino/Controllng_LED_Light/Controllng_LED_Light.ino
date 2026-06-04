int redPin=11;
int greenPin=10;
int bluePin=9;
int redVal;
int greenVal;
int blueVal;
String cmd;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(redPin,OUTPUT);
  pinMode(greenPin,OUTPUT);
  pinMode(bluePin,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  while(Serial.available()==0){

  }
  redVal=Serial.readStringUntil(':').toInt();
  greenVal=Serial.readStringUntil(':').toInt();
  blueVal=Serial.readStringUntil('\r').toInt();

  analogWrite(redPin,redVal);
  analogWrite(greenPin,greenVal);
  analogWrite(bluePin,blueVal);


  // if(cmd=="RED"){
  //   analogWrite(redPin,redVal);
  //   analogWrite(greenPin,0);
  //   analogWrite(bluePin,0);
  // }
  //  if(cmd=="GREEN"){
  //   analogWrite(redPin,0);
  //   analogWrite(greenPin,greenVal);
  //   analogWrite(bluePin,0);
  // }

  //  if(cmd=="BLUE"){
  //   analogWrite(redPin,0);
  //   analogWrite(greenPin,0);
  //   analogWrite(bluePin,blueVal);
  // }
  //  if(cmd=="MAGENTA"){
  //   analogWrite(redPin,redVal);
  //   analogWrite(greenPin,0);
  //   analogWrite(bluePin,blueVal);
  // }
  //  if(cmd=="YELLOW"){
  //   analogWrite(redPin,redVal);
  //   analogWrite(greenPin,greenVal);
  //   analogWrite(bluePin,0);
  // }
  //  if(cmd=="OFF"){
  //   analogWrite(redPin,0);
  //   analogWrite(greenPin,0);
  //   analogWrite(bluePin,0);
  // }

  
}
