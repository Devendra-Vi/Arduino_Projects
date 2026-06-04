byte myByte=0xAB;
int dT=500;
void setup() {
  Serial.begin(9600);
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.print(myByte,DEC);
  Serial.print("   ");
  Serial.print(myByte,BIN);
  Serial.print("   ");
  Serial.println(myByte,HEX);
  myByte=myByte+1;
  delay(dT);

}
