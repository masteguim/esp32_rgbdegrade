#include <Arduino.h>

#define PIN_VERM 25
#define PIN_VERD 26
#define PIN_AZUL 27

void cor(int vermelho, int verde, int azul) {
  analogWrite(PIN_VERM, vermelho);
  analogWrite(PIN_VERD, verde);
  analogWrite(PIN_AZUL, azul);
}

void setup() {
  pinMode(PIN_VERM, OUTPUT);
  pinMode(PIN_VERD, OUTPUT);
  pinMode(PIN_AZUL, OUTPUT);
}

void loop() {

  for (int verde = 0; verde <= 255; verde++) {
    cor(255, verde, 0);
    delay(10);
  }

  for (int vermelho = 255; vermelho >= 0; vermelho--) {
    cor(vermelho, 255, 0);
    delay(10);
  }

  for (int azul = 0; azul <= 255; azul++) {
    cor(0, 255, azul);
    delay(10);
  }

  for (int verde = 255; verde >= 0; verde--) {
    cor(0, verde, 255);
    delay(10);
  }

  for (int vermelho = 0; vermelho <= 255; vermelho++) {
    cor(vermelho, 0, 255);
    delay(10);
  }

  for (int azul = 255; azul >= 0; azul--) {
    cor(255, 0, azul);
    delay(10);
  }

}