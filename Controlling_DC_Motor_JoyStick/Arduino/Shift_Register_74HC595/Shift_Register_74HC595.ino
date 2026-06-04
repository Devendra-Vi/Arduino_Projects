int latchPin=11;
int clockPin=9;
int dataPin=12;
byte LEDs=0xFF;

byte myByte=0xAB;
int dT=500;
void setup() {
  Serial.begin(9600);
  // put your setup code here, to run once:
  pinMode(latchPin,OUTPUT);
  pinMode(dataPin,OUTPUT);
  pinMode(clockPin,OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(latchPin,LOW);
  shiftOut(dataPin,clockPin,LSBFIRST,LEDs);
  digitalWrite(latchPin,OUTPUT);
 

}
