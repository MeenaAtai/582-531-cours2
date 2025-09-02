#include <Arduino.h>

#define MA_BROCHE_ANGLE 32

#include <FastLED.h>

CRGB pixelAtom;


void setup() {
  Serial.begin(115200);
  FastLED.addLeds<WS2812, 27, GRB>(&pixelAtom, 1);
}

void loop() {
  int maLectureAngle;
  maLectureAngle = analogRead(MA_BROCHE_ANGLE); 

  Serial.print(maLectureAngle);
  Serial.println();

  if ( maLectureAngle < 2000() ) {
    pixelAtom = CRGB(255,0, 0);
    FastLED.show();
   } else if ( maLectureAngle < 2000() ) {
    pixelAtom = CRGB(0,0,0);
    FastLED.show();
  }   

  delay(100);

}
