
int buzzer = 2;
int j = 0;

void setup() {
  Serial.begin(9600);
  pinMode(buzzer,OUTPUT);

}

void loop() {
  unsigned char i;
  
  while(j<10) {
    Serial.println(j);
    j += 1;
    // output a frequency
    for(i=0; i<3; i++) {
      digitalWrite(buzzer, HIGH);
      delay(400);
      digitalWrite(buzzer, LOW);
      delay(400);
    }
    
    // for (i=0; 1<100; i++) {
    //   digitalWrite(buzzer, HIGH);
    //   delay(2);
    //   digitalWrite(buzzer,LOW);
    //   delay(2);
    // }
  }

}
