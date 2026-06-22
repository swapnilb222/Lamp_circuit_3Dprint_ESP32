#include <FastLED.h>

#define NUM_LEDS 4
#define LED_PIN 1
CRGB leds[NUM_LEDS];

int touch_pin1 =9;
int touch_pin2 =10;
int touch_pin3 =11;
int power_pin =12;
bool status = 0;

unsigned long startMillis;
unsigned long currentMillis;
const unsigned long period = 300;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  startMillis = millis();
  FastLED.addLeds<NEOPIXEL,LED_PIN>(leds,NUM_LEDS);
  leds[0] = CRGB::White;
  FastLED.show();
  bool status = 0;
}

void loop() {
  // put your main code here, to run repeatedly:
  currentMillis = millis();
  
  if (currentMillis - startMillis >= period)
  {
    int val1 = touchRead(touch_pin1);
    int val2 = touchRead(touch_pin2);
    int val3 = touchRead(touch_pin3);
    int val_power = touchRead(power_pin);

    if(val_power > 40000){
       status = ! status;
           if(status == 0){
        leds[0] = CRGB::Black;
        leds[1] = CRGB::Black;
        leds[2] = CRGB::Black;
        leds[3] = CRGB::Black;
        FastLED.show();
      }

      if(status == 1){
        leds[0] = CRGB::White;
        leds[1] = CRGB::White;
        leds[2] = CRGB::White;
        leds[3] = CRGB::White;
        FastLED.show();
      }
    }



    if(val1>40000 && status){
      leds[0] = CRGB::Red;
      leds[1] = CRGB::Red;
      leds[2] = CRGB::Red;
      leds[3] = CRGB::Red;
      FastLED.show();
    }
    else

    if(val2>40000 && status){
      leds[0] = CRGB::Blue;
      leds[1] = CRGB::Blue;
      leds[2] = CRGB::Blue;
      leds[3] = CRGB::Blue;
      FastLED.show();

    }
    if(val3>40000 && status){

      leds[0] = CRGB::Green;
      leds[1] = CRGB::Green;
      leds[2] = CRGB::Green;
      leds[3] = CRGB::Green;
      FastLED.show();
    }
    Serial.print(val1);
    Serial.print(","); // Delimiter
    Serial.print(val2);
    Serial.print(","); // Delimiter
    Serial.print(val3); // Print the last value and a newline character
    Serial.print(","); // Delimiter
    Serial.print(val_power); // Print the last value and a newline character
    Serial.print(","); // Delimiter
    Serial.println(status); // Print the last value and a newline character
    startMillis = currentMillis;
  }

}
