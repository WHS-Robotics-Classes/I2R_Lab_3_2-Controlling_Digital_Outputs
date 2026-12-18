/* Lab 3.2 - LED blinking assignment
Green blinks twice (200ms on/off), wait 1 sec.
Blue blinks twice (200ms on/off), wait 3 secs.
Then they just take turns blinking forever at 650ms.
*/

void setup()
{
  // set pins 7 and 8 as outputs
  pinMode(7, OUTPUT);
  pinMode(8, OUTPUT);

  // blink green LED (pin 8) twice
  digitalWrite(8, HIGH);
  delay(200);
  digitalWrite(8, LOW);
  delay(200);
  
  digitalWrite(8, HIGH);
  delay(200);
  digitalWrite(8, LOW);
  delay(200);

  // pause for 1 second
  delay(1000);

  // blink blue LED (pin 7) twice
  digitalWrite(7, HIGH);
  delay(200);
  digitalWrite(7, LOW);
  delay(200);

  digitalWrite(7, HIGH);
  delay(200);
  digitalWrite(7, LOW);
  delay(200);

  // pause for 3 seconds before the loop starts
  delay(3000);
}

void loop()
{
  // make green and blue take turns blinking forever
  digitalWrite(8, HIGH);
  digitalWrite(7, LOW);
  delay(650);

  digitalWrite(8, LOW);
  digitalWrite(7, HIGH);
  delay(650);
}
