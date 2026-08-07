#include <Arduino.h>
//Existem duas formas de definir o pino do led, uma é usando define e a outra é usando const int
// #define PIN_LED 17
const int PIN_LEDVERDE = D3; 
const int PIN_LEDAMARELO = D2;
const int PIN_LEDVERMELHO = D1;// pino do led


void setup() {
  Serial.begin(115200); // velocidade de comunicação
  Serial.println("Hello, ESP32!"); // console.log
  pinMode(PIN_LEDVERDE, OUTPUT);
   pinMode(PIN_LEDAMARELO, OUTPUT);
   pinMode(PIN_LEDVERMELHO, OUTPUT);

}

void loop() {
  digitalWrite(PIN_LEDVERDE, HIGH);
  Serial.println("O Led acendeu");
  digitalWrite(PIN_LEDVERMELHO, LOW);
  Serial.println("O Led apagou");
  delay(7000);
  digitalWrite(PIN_LEDVERDE, LOW);
  Serial.println("O Led apagou");
    digitalWrite(PIN_LEDAMARELO, HIGH);
  Serial.println("O Led acendeu");
  delay(2000);
 
    digitalWrite(PIN_LEDAMARELO, LOW);
  Serial.println("O Led apagou");
  digitalWrite(PIN_LEDVERMELHO, HIGH);
  Serial.println("O Led acendeu");
  delay(5000);
}
