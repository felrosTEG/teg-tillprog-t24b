#include <Arduino.h>

const int RED_PIN = 5;

const int pwmFrequency = 5000; // Frekvens för PWM, 5000 är ett bra värde. Reglerar hur ofta vi har pulser.
const int pwmResolution = 8; // Upplösning för PWM, 8 är ett pra värde. Reglerar hur många steg vi kan ha i duty cycle (pulskvot). Här kommer vi att få steg mellan 0-255.
int red = 127;

void setup() {
  Serial.begin(115200);

  ledcAttach(RED_PIN, pwmFrequency, pwmResolution);

  ledcWrite(RED_PIN, 127);
}

void loop() {
    chledcWrite(RED_PIN, red);
    delay(10);
    red -= 1;
    if(red == 0){
      red = 255;
    }
}