int myVoltPin=A3;
int readVal;
float V2;
int delayT=250;
int redPin=9;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(myVoltPin,INPUT);
  pinMode(redPin,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  readVal=analogRead(myVoltPin);
  Serial.println(readVal);
  delay(delayT);
}
