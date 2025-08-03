#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int piezoPin = A0;
const int threshold = 30;
const int buzzerPin = 10;
const int ledPin = 13;

LiquidCrystal_I2C lcd(0x27, 16, 2);  // Adjust I2C address if needed

void setup() {
  Serial.begin(9600);
  pinMode(piezoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
  digitalWrite(buzzerPin , HIGH);
  lcd.init();
  lcd.backlight();
  lcd.print("Ready...");
}

void buzzer(){
  for(int i = 0 ; i < 5 ; i++){
    digitalWrite(buzzerPin, LOW);
    delay(500);
    digitalWrite(buzzerPin, HIGH);
    delay(500);
  }
}

void loop() {
  int sensorValue = analogRead(piezoPin);
  Serial.println(sensorValue);

  if (sensorValue > threshold) {
    Serial.print("Knock detected! Value: ");
    Serial.println(sensorValue);

    digitalWrite(ledPin, HIGH);
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Earthquake");
    lcd.setCursor(0, 1);
    lcd.print("Detected !!!");
    buzzer();
    delay(2000);

    digitalWrite(ledPin, LOW);
    lcd.clear();
    lcd.print("Ready...");
  }

  delay(10);
}
