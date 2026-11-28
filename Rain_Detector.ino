
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

#define RAIN A0
#define BUZZER 8
#define LED 7

int value;

void setup() {
  pinMode(BUZZER, OUTPUT);
  pinMode(LED, OUTPUT);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Rain Detector");
  delay(1500);
  lcd.clear();
}

void loop() {
  value = analogRead(RAIN);

  lcd.setCursor(0, 0);
  lcd.print("Rain Value: ");
  lcd.print(value);
  lcd.print("   ");

  if (value < 500) {
    lcd.setCursor(0, 1);
    lcd.print("Rain Detected! ");

    digitalWrite(LED, HIGH);
    tone(BUZZER, 2000);
  }
  else {
    lcd.setCursor(0, 1);
    lcd.print("No Rain        ");

    digitalWrite(LED, LOW);
    noTone(BUZZER);
  }

  delay(200);
}
