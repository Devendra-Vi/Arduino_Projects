int speedPin=5;
int dir1=4;
int dir2=3;
int BP1=8;
int BP2=9;
int B1Val;
int B2Val;
int mSpeed=255;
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
  if(mSpeed==90 || mSpeed==100) {
    mSpeed=0;
  }
  if(mSpeed){
    if(mSpeed==-90 || mSpeed==-100) {
    mSpeed=0;
  }

}
}