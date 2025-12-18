
#define RED 11
#define GREEN 10
#define BLUE 9
#define button 2

// define colour mode
int mode = 0;

void setup() {
  // setup LED lights
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(BLUE, OUTPUT);

  // setup buttons
  pinMode(button, INPUT_PULLUP);

}

void loop() {

  if (digitalRead(button) == LOW){
    mode = mode + 1;
    delay(400);
  }
  
  // off
  if (mode == 0){
    analogWrite(BLUE, 0);
    analogWrite(GREEN, 0);
    analogWrite(RED, 0);
  }

  // white
  if (mode == 1){
    analogWrite(BLUE, 255);
    analogWrite(GREEN, 255);
    analogWrite(RED, 255);
  }

  // red
  if (mode == 2){
    analogWrite(BLUE, 0);
    analogWrite(GREEN, 0);
    analogWrite(RED, 255);
  }

  // green
  if (mode == 3){
    analogWrite(BLUE, 0);
    analogWrite(GREEN, 255);
    analogWrite(RED, 0);
  }

  // blue
  if (mode == 4){
    analogWrite(BLUE, 255);
    analogWrite(GREEN, 0);
    analogWrite(RED, 0);
  }

  // switch off
  if (mode == 5){
    mode = 0;
  }
}
