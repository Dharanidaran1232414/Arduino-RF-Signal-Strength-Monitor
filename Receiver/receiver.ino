Receiver Code:

#include <SPI.h>
#include <nRF24L01.h>
#include <RF24.h>
#include <LiquidCrystal_I2C.h>
// Pins: CE, CSN
RF24 radio(9, 10);  
const byte address[6] = "00001";
// LCD (I2C)
LiquidCrystal_I2C lcd(0x27, 16, 2);
bool dataShown = false;
void setup() {
  Serial.begin(9600);
  lcd.init();
  lcd.backlight();
  radio.begin();
  radio.openReadingPipe(0, address);
  radio.setPALevel(RF24_PA_LOW);
  radio.startListening();
}
void loop() {
  if (radio.available()) {
    char text[32] = "";
    radio.read(&text, sizeof(text));
    if (!dataShown) {
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Data received:");
      lcd.setCursor(0, 1);
      lcd.print(text);
      dataShown = true;
      delay(2000); // Show data for 2 seconds
    }
    // Get RSSI / signal approximation
    int16_t rssi = radio.testRPD(); // 1 if received power > -64dBm
    int dbm = rssi ? -50 : -80; // Approximate
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("RSSI:");
    lcd.print(dbm);
    lcd.print(" dBm");

    lcd.setCursor(0, 1);
    if (dbm > -70) {
      lcd.print("Signal: Strong");
    } else {
      lcd.print("Signal: Weak");
    }
  }
}
