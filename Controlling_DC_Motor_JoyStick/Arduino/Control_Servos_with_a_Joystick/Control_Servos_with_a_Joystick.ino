#include <Stepper.h>
int stepsPerRevolution=2048;
int motSpeed=10;
int dT=500;
Stepper myStepper(stepsPerRevolution,8,10,9,11);
void setup() {
Serial.begin(9600);
myStepper.setSpeed(motSpeed);
}

void loop() {
myStepper.step(stepsPerRevolution);
delay(dT);
Serial.print(stepsPerRevolution);
myStepper.step(-stepsPerRevolution);
delay(dT);
Serial.print(" , ");
Serial.println(-stepsPerRevolution);
}