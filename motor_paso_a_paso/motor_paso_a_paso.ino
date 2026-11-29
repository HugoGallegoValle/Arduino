#include <Stepper.h>
const int revoluciones=200;
Stepper motor(revoluciones,13,4,10,11);//Primer parámetro: velocidad en revoluciones
void setup()
{
Serial.begin(9600);
}

void loop()
{
motor.setSpeed(100);
delay(1000);
motor.step(revoluciones);
motor.setSpeed(700);
delay(1000);
motor.step(-revoluciones);
}