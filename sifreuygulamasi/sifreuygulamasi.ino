#include <LiquidCrystal.h>

// LCD pinleri: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 10, 9, 8, 7);

const int buttonPins[4] = {6, 5, 4, 3};
char buttonValues[4] = {'1', '2', '3', '4'};

String password = "1234";
String input = "";

void setup() {
  lcd.begin(16, 2);
  lcd.setCursor(0, 0);
  lcd.print("Sifreyi girin:");

  for (int i = 0; i < 4; i++) {
    pinMode(buttonPins[i], INPUT);
  }
}

void loop() {
  for (int i = 0; i < 4; i++) {
    if (digitalRead(buttonPins[i]) == HIGH) {
      delay(200); // debounce için
      input += buttonValues[i];
      lcd.setCursor(0, 1);
      lcd.print("Girilen: " + input);
    }
  }

  if (input.length() == 4) {
    delay(500);
    lcd.clear();
    if (input == password) {
      lcd.setCursor(0, 0);
      lcd.print("Hosgeldiniz");
      lcd.setCursor(0, 1);
      lcd.print("Efendim :)");
    } else {
      lcd.setCursor(0, 0);
      lcd.print("Yanlis sifre!");
      lcd.setCursor(0, 1);
      lcd.print("ikile");
    }

    delay(3000);
    input = "";
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Sifreyi girin:");
  }
}
