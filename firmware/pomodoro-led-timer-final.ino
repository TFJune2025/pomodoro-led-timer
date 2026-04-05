/*
 * This code goes with an Arduino Mega
 * There are 30 LEDs with these specs:  current of 20mA and fwd voltage 3.0-3.4V
 * I'm using 30 100ohm resistors plugged individually into each of the pins below
 * The effect should be a timed on/off sequence of one LED after another, which goes on infinitely
 */
 
int ledState = 0;
int ledPins[] = {9, 10, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44};
int ledCount = 25;
int ledRestState = 0;
int ledRestPins[] = {45, 46, 47, 48, 49};
int ledRestCount = 5;
int buttonState = 0;
int buttonPin = 11;
int buttonNew;
int buttonOld = 1;
int restButtonState = 0;
int restButtonPin = 12;
int restButtonNew;
int restButtonOld = 1;



void setup() {

  Serial.begin(9600);
  pinMode(buttonPin, INPUT);
  for(int i = 0; i < ledCount; i++){
    pinMode(ledPins[i], OUTPUT);
  }
  for(int i = 0; i < ledRestCount; i++){
    pinMode(ledRestPins[i], OUTPUT);
  }
  
}

void loop() {

  buttonNew = digitalRead(buttonPin);
  
  if(buttonOld == 0 && buttonNew == 1){
    if(ledState == 0){//
      for(int i = 0; i < ledCount; i++){
        delay(58000);//58000
        digitalWrite(ledPins[i], HIGH);
        delay(2000);//2000
        digitalWrite(ledPins[i], LOW);
      }
      for(int i = 0; i < ledCount; i++){
        digitalWrite(ledPins[i], HIGH);
        delay(100);
      }
      ledState = 1;//keeps track of whether LED is on or off
    }else{
      for(int i = 0; i < ledCount; i++){
        digitalWrite(ledPins[i], LOW);
      }//momentary button push then turns OFF the LED
      ledState = 0;//keeps track of whether LED is on or off
    }
  }
  buttonOld = buttonNew; 
  delay(100); 

  restButtonNew = digitalRead(restButtonPin);
  
  if(restButtonOld == 0 && restButtonNew == 1){
    if(ledRestState == 0){//
      for(int i = 0; i < ledRestCount; i++){
        delay(60000);//60000
        digitalWrite(ledRestPins[i], HIGH);
      }
      ledRestState = 1;//keeps track of whether LED is on or off
    }else{
      for(int i = 0; i < ledRestCount; i++){
        digitalWrite(ledRestPins[i], LOW);
      }//momentary button push then turns OFF the LED
      ledRestState = 0;//keeps track of whether LED is on or off
    }
  }
  restButtonOld = restButtonNew; 
  delay(100); 
}
