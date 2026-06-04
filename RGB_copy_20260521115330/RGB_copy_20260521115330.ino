int buzzPin=2;
int dt1=6;
int dt2=6;
int j;
void setup() {
  pinMode(buzzPin,OUTPUT);
}

void loop() {
for(j=1;j<=100;j=j+1){
  digitalWrite(buzzPin,HIGH);
  delay(dt1);
  digitalWrite(buzzPin,LOW);
  delay(dt1);
}

for(j=1;j<=100;j=j+1){
  digitalWrite(buzzPin,HIGH);
  delay(dt2);
  digitalWrite(buzzPin,LOW);
  delay(dt2);
}
  
}