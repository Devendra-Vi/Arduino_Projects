int LEDState=0;
int LEDPin=8;
int buttonPin=12;
int buttonNew;
int buttonOld=1;
int dT=100;
void setup() {
  pinMode(buttonPin,INPUT);
  pinMode(LEDPin,OUTPUT);
  Serial.begin(9600);
}

void loop() {
 buttonNew=digitalRead(buttonPin);
 delay(dT);
 if(buttonOld==0 && buttonNew==1)
 {  if(LEDState==0) {
     digitalWrite(LEDPin,HIGH);
      LEDState=1;
    }
    else{
      digitalWrite(LEDPin,LOW);
      LEDState=0;
    }
 }
 buttonOld=buttonNew;
}