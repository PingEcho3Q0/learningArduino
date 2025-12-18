// RGB LED

// define pins
#define RED 3
#define GREEN 5
#define BLUE 6


void setup() 
{
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(BLUE,OUTPUT);
  digitalWrite(RED,HIGH);
  digitalWrite(GREEN,LOW);
  digitalWrite(BLUE,LOW);

}

// LEARNING
// pinMode() configures the specified pin to behave either as an INPUT or an OUTPUT
// digitalWrite() writes a HIGH or LOW value to a digital pin


// define variables
int redValue;
int greenValue;
int blueValue;

void loop() {
  #define delayTime 5

  redValue = 255;
  greenValue = 0;
  blueValue = 0;

  for (int i = 0; i < 255; i += 1)
  {
    redValue -= 1;
    greenValue += 1;
    analogWrite(RED, redValue);
    analogWrite(GREEN, greenValue);
    delay(delayTime);
  }

  // LEARNING
  // analogWrite() writes an analog value (PWM wave) to a pin

  redValue = 0;
  greenValue = 255;
  blueValue = 0;

  for (int i = 0; i < 255; i += 1)
  {
    greenValue -= 1;
    blueValue += 1;
    analogWrite(GREEN, greenValue);
    analogWrite(BLUE, blueValue);
    delay(delayTime);
  }

  redValue = 0;
  greenValue = 0;
  blueValue = 255;

  for (int i = 0; i < 255; i += 1)
  { 
    blueValue -= 1;
    redValue += 1;
    analogWrite(BLUE, blueValue);
    analogWrite(RED, redValue);
    delay(delayTime);
  
  }

}
