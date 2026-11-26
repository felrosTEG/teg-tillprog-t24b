#include <Arduino.h>

#define POT 4 // Vilken pin potentiometern är inkopplad på
#define LED 5
int ledState = HIGH;
int last_blink = 0;

void setup() {
  Serial.begin(115200);
  analogReadResolution(12); // För att se till att upplösningen på analogRead stämmer med mikrokontrollern
  pinMode(POT, INPUT); // Vilken slags pin POT ska vara
  pinMode(LED, OUTPUT);
  digitalWrite(LED, ledState);
}

void loop() {
  int sensorValue = analogRead(POT); // Läser av värdet på potentiometern
  
  int blink_delay = map(sensorValue, 0, 4095, 250, 1500);
  int time_now = millis();
  if(time_now-last_blink>=blink_delay){
    ledState = !ledState;
    digitalWrite(LED, ledState);
    last_blink = time_now;
  }
}