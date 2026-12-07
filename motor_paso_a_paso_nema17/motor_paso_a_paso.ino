#include <AccelStepper.h>
const int pin_step=3;
const int pin_dir=4;
const int enable=4;
AccelStepper motor(AccelStepper::DRIVER,pin_step,pin_dir);
void setup() {
  // put your setup code here, to run once:
  pinMode(enable,OUTPUT);
  digitalWrite(enable,LOW);
  motor.setMaxSpeed(1000);
  motor.setAcceleration(500);

}

void loop() {
  // put your main code here, to run repeatedly:
motor.moveTo(800);
motor.runToPosition();
delay(1000);

motor.moveTo(0);
motor.runToPosition();
delay(1000);
}