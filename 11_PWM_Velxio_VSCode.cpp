/*
På grund av olika versioner av språket för ESP32 i Velxio och i VS Code behöver PWM hanteras lite olika.
Nedan förklaras vad skillnaden är. Ni ska kunna båda.
*/


/* I VELXIO */
#include <Arduino.h>

const int RED_PIN = 5;
const int pwmFrequency = 5000; // Frekvens för PWM, 5000 är ett bra värde. Reglerar hur ofta vi har pulser.
const int pwmResolution = 8; // Upplösning för PWM, 8 är ett pra värde. Reglerar hur många steg vi kan ha i duty cycle (pulskvot). Här kommer vi att få steg mellan 0-255.

void setup() {

  ledcAttach(RED_PIN, pwmFrequency, pwmResolution); // Här kan pinnen kopplas direkt till frekvens och upplösning

  ledcWrite(RED_PIN, 127); // För att skriva till LED används pinnen och värdet man vill skriva.
}

void loop() {

}



/* I VS CODE */

int kanal = 0; // OBS: unikt här, kanal behövs bara i VS Code. Den kan vara mellan 0-15. 
                // Varje LED ska ha sin egen kanal. Den behöver inte vara samma som pinnen.

const int RED_PIN = 5;
const int pwmFrequency = 5000; // Frekvens för PWM, 5000 är ett bra värde. Reglerar hur ofta vi har pulser.
const int pwmResolution = 8; // Upplösning för PWM, 8 är ett pra värde. Reglerar hur många steg vi kan ha i duty cycle (pulskvot). Här kommer vi att få steg mellan 0-255.


void setup() {

    ledcSetup(kanal, pwmFrequency, pwmResolution); // ledcSetup tillsammans med ledcAttachPin används
                                            // här kopplas kanalen ihop med frekvens och upplösning

    ledcAttachPin(RED_PIN, kanal); // Här kopplas pinnen ihop med kanalen

    ledcWrite(kanal, 127); // När man skriver till LED används kanalen istället för pinnen.
}

void loop(){
    
}
