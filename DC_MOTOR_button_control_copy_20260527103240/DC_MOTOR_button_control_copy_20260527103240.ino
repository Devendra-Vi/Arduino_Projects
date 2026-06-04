int speedPin=5;
int dir1=4;
int dir2=3;
int BP1=8;
int BP2=9;
int B1Val;
int B2Val;
int mSpeed=255;
int lastSpeed=255;
int dT=250;
void setup() {
  // put your setup code here, to run once:
  pinMode(speedPin,OUTPUT);
  pinMode(dir1,OUTPUT);
  pinMode(dir2,OUTPUT);
  pinMode(BP1,INPUT);
  pinMode(BP2,INPUT);
  digitalWrite(BP1,HIGH);
  digitalWrite(BP2,HIGH);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  B1Val=digitalRead(BP1);
  B2Val=digitalRead(BP2);
  Serial.print("Button 1 : ");
  Serial.print(B1Val);
  Serial.print(",  Button 2: ");
  Serial.print(B2Val);
  Serial.print("  Motor Speed : ");
  Serial.println(mSpeed);
  if(B1Val==0){
    mSpeed=mSpeed-10;
    delay(dT);
  }
  if(B2Val==0){
    mSpeed=mSpeed+10;
    delay(dT);
  }
  if (mSpeed>255){
    mSpeed=255;
  }
  if (mSpeed<-255) {
    mSpeed=-255;
  } 
  if(mSpeed==10) {
    mSpeed=100;
  }
  if(mSpeed==-10){
    mSpeed=-100;
  }
  if(mSpeed>=90 && mSpeed<100) {
    mSpeed=0;
  }
  if(mSpeed<=-90 && mSpeed>-100) {
    mSpeed=0;
  }

  if (mSpeed==0){
    analogWrite(speedPin,0);
  }
  else if (mSpeed>0){
    digitalWrite(dir1,LOW);
    digitalWrite(dir2,HIGH);

    // If the motor was stopped (lastSpeed == 0), give it a short 255 burst to kickstart it
    if (lastSpeed == 0) {
      analogWrite(speedPin, 255);
      delay(80); // Brief burst (in milliseconds) to overcome static friction
    }
    
 
    analogWrite(speedPin,mSpeed);
  }
  if(mSpeed<0) {
    digitalWrite(dir1,HIGH);
    digitalWrite(dir2,LOW);
    // Kickstart for reverse direction
    if (lastSpeed == 0) {
      analogWrite(speedPin, -255);
      delay(80); 
    }
    
    analogWrite(speedPin,abs(mSpeed));
  }
  
// Save the current speed for the next loop iteration
  lastSpeed = mSpeed;

}
