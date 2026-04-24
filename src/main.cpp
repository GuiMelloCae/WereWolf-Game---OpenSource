#include <Arduino.h>
#include <LiquidCrystal.h>

LiquidCrystal lcd(13, 12, 14, 27, 26, 25);

//Telas
String Tela = "Menu1";

// Botões
#define BTN1 18
#define BTN2 19
#define BTN3 21
#define BTN4 22
#define BTN5 23

void setup() {
  Serial.begin(9600);

  lcd.begin(20, 4);   // PRIMEIRO inicializa
  lcd.clear();

  pinMode(BTN1, INPUT_PULLUP);
  pinMode(BTN2, INPUT_PULLUP);
  pinMode(BTN3, INPUT_PULLUP);
  pinMode(BTN4, INPUT_PULLUP);
  pinMode(BTN5, INPUT_PULLUP);

  Serial.println("Comecou!");

  lcd.setCursor(0, 0);
}

void loop() {
  if (Tela == "Menu1")
  {
    delay(100);
  }
  delay(100);
}