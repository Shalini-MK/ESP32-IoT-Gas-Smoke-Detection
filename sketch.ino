
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define MQ2_PIN 34
#define RED_LED 25
#define GREEN_LED 26

LiquidCrystal_I2C lcd(0x27, 16, 2);

int gasValue;
int threshold = 2000;

void setup() {
  Serial.begin(115200);

  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Gas Detection");
  delay(2000);
  lcd.clear();
}

void loop() {
  gasValue = analogRead(MQ2_PIN);

  lcd.setCursor(0, 0);
  lcd.print("Gas Value: ");
  lcd.print(gasValue);
  lcd.print("   ");

  Serial.print("Gas Value: ");
  Serial.println(gasValue);

  if (gasValue > threshold) {
    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);

    lcd.setCursor(0, 1);
    lcd.print("Gas Detected!");
  } 
  else {
    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);

    lcd.setCursor(0, 1);
    lcd.print("Normal Level   ");
  }

  delay(1000);
}
