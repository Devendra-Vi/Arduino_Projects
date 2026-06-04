int numBlink;
String msg = "How Many Blinks do you Want : ";
String msg2 = "Your Number is = ";
int bt=500;
int redPin=8;

void setup() {
  Serial.begin(9600);
  pinMode(redPin,OUTPUT);
}

void loop() {
  Serial.println(msg);

  while (Serial.available() == 0) {
    // waiting for input
  }
  String input = Serial.readStringUntil('\n');  // reads until Enter, discards \n
  numBlink = input.toInt();
  for(int j=1;j<=numBlink;j++){
    digitalWrite(redPin,HIGH);
    delay(bt);
    digitalWrite(redPin,LOW);
    delay(bt);
  }
}