// Run a light over a series of 8 LEDs.

#include <Arduino.h>

void switchLED ();

void setup ()
{
  Serial.begin (115200);
  Serial.println ("Setup()");

  pinMode (3, OUTPUT);
  pinMode (4, OUTPUT);
  pinMode (5, OUTPUT);
  pinMode (6, OUTPUT);
  pinMode (7, OUTPUT);
  pinMode (8, OUTPUT);
  pinMode (9, OUTPUT);
  pinMode (10, OUTPUT);
}

int pin = 3;
int run = 0;

void loop ()
{
  switchLED ();
  delay (200);

  if (pin == 3 && !digitalRead (3))
  {
    Serial.print (++run);
    Serial.println (" runs completed");
    for (int p = 3; p <= 10; p++)
      digitalWrite (p, HIGH);
    delay (500);
    for (int p = 3; p <= 10; p++)
      digitalWrite (p, LOW);
    delay (500);
  }
}

void switchLED ()
{
  digitalWrite (pin, !digitalRead (pin));
  if (++pin > 10) pin = 3;
}