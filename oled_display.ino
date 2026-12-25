#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

void setup() {
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    for (;;); // Halt if display isn't found
  }
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
}

void loop() {
  // Screen 1: Name & Role
  display.clearDisplay();
  display.setTextSize(2);
  display.setCursor(10, 12);
  display.println(F("Kailash"));
  display.setCursor(22, 34);
  display.println(F("Yadav"));
  display.setTextSize(1);
  display.setCursor(16, 54);
  display.println(F("B.Tech ECE | NSEC"));
  display.display();
  delay(2500);

  // Screen 2: Simple Bouncing Circle Animation
  for (int x = 10; x < 118; x += 6) {
    display.clearDisplay();
    display.setTextSize(1);
    display.setCursor(22, 8);
    display.println(F("OLED I2C Ready"));
    display.fillCircle(x, 38, 8, SSD1306_WHITE);
    display.display();
    delay(40);
  }
}
