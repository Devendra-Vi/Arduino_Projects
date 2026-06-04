int yellowPin=6;
int redPin=9;
int yellowTime=500;
int redTime=500;
int yellowBlink=3;
int redBlink=5;
int j;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(yellowPin,OUTPUT);
  pinMode(redPin,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
 for (int j=1;j<=yellowBlink ;j++){
  digitalWrite(yellowPin,HIGH);
  delay(yellowTime);
  digitalWrite(yellowPin,LOW);
  delay(yellowTime);
 }

  for(int j=1;j<=redBlink ;j++){
    digitalWrite(redPin,HIGH);
    delay(redTime);
    digitalWrite(redPin,LOW);
    delay(redTime);
  }
  
  
}
