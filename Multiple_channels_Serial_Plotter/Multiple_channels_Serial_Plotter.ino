int sinVal;
float j;
float parab;
float parab2;

void setup() {
  Serial.begin(9600);
}

void loop() {

  for(j=-4; j<=4; j=j+0.1){
    parab=j*j;
    sinVal=sin(j);
    parab2=parab*sinVal;

    Serial.print(parab);
    Serial.print(",");
    Serial.println(parab2);

    delay(50);
  }
}