#include <DHT.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

DHT dht11(D0, DHT11);
float sicaklik, nem;

void setup() {
  lcd.init();
  lcd.backlight();
  Serial.begin(115200);
  dht11.begin();
}

void loop() {
  Serial.println("    Olcumler");
  sicaklik = (float)dht11.readTemperature();
  nem = (float)dht11.readHumidity();

  Serial.print("Sicaklik : ");
  Serial.println(sicaklik);
  Serial.print("Nem  :%");
  Serial.println(nem);

  // 1. Satır: Sıcaklık
  lcd.setCursor(0, 0);
  lcd.print("Sicaklik: ");
  lcd.print(sicaklik, 1); // Virgülden sonra 1 basamak gösterir
  lcd.print(" C");

  // 2. Satır: Nem
  lcd.setCursor(0, 1);
  lcd.print("Nem: %");
  lcd.print(nem, 1);

  delay(1000);
}