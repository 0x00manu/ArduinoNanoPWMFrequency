#include <Arduino.h>
// Change PWM frequency on pins 3 and 11 (Timer2)

void pwmFrequency244Hz() {
  // Set Timer2 prescaler to 32 for 244 Hz PWM
  // Clear existing prescaler bits
  TCCR2B &= ~((1 << CS22) | (1 << CS21) | (1 << CS20));

  // Set prescaler = 32  (CS22:CS21:CS20 = 1,0,1)
  TCCR2B |= (1 << CS22) | (1 << CS20);
}
void pwmFrequency488() 
{
  // Set Timer2 prescaler to 32 for 244 Hz PWM
  // Clear existing prescaler bits
  TCCR2B &= ~((1 << CS22) | (1 << CS21) | (1 << CS20));

  // Set prescaler = 32  (CS22:CS21:CS20 = 1,0,1)
  TCCR2B |= (1 << CS22);
}
/// @brief 31.209 kHz
void pwmFrequency31290Hz() 
{
  // Set Timer2 prescaler to 32 for 244 Hz PWM
  // Clear existing prescaler bits
  TCCR2B &= ~((1 << CS22) | (1 << CS21) | (1 << CS20));
  TCCR2B |= (1 << CS20);
}
/// @brief 3.9 kHz
void pwmFrequency3900Hz() 
{
  // Set Timer2 prescaler to 32 for 244 Hz PWM
  // Clear existing prescaler bits
  TCCR2B &= ~((1 << CS22) | (1 << CS21) | (1 << CS20));
  TCCR2B |= (1 << CS21);
}
void setup() 
{
  pwmFrequency3900Hz(); // Set PWM frequency to 3.9 kHz
  // Test PWM output
  analogWrite(3, 1);   // 50% duty cycle
  analogWrite(11, 254);  // 50% duty cycle
}

void loop()
{
}
