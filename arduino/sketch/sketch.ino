#include <WiFi.h>
#include <Adafruit_NeoPixel.h>

Adafruit_NeoPixel strip(1, LEDWS_BUILTIN, NEO_GRB + NEO_KHZ800);


void setup() {
  Serial.begin(115200);
  Serial.println("setup 1");

  strip.begin();
  strip.setBrightness(100);
  strip.setPixelColor(0, strip.Color(0,0,120));
  strip.show();

  Serial.println("LED done");

  // put your setup code here, to run once:
  WiFi.begin("Gummistiefel", "Zaubutter.Bangenehm");
  Serial.println("WiFi begin done");
  while(WiFi.status() != WL_CONNECTED)
  {
    Serial.println("Waiting for WiFi");
    strip.setPixelColor(0, strip.Color(255,0,0));
    delay(100);
    strip.setPixelColor(0, strip.Color(0,0,0));
    delay(500);
  }
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println("loope-di-loop");
    strip.setPixelColor(0, strip.Color(0,255,0));
    strip.show();delay(100);
    strip.setPixelColor(0, strip.Color(0,0,0));
    strip.show();delay(500);

}
