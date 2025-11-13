Transmitter Code:

#include <SPI.h>
#include <nRF24L01.h>
#include <RF24.h>
RF24 radio(9, 10); // CE = 9, CSN = 10
const byte address[6] = "00001";
void setup() {
  Serial.begin(9600);
  radio.begin();
  radio.openWritingPipe(address);
  radio.setPALevel(RF24_PA_LOW);
  radio.stopListening();
}
void loop() {
  const char text[] = "Hello";  // data to send
  bool success = radio.write(&text, sizeof(text));
  if(success) {
    Serial.println("Sent successfully");
  } else {
    Serial.println("Send failed");
  }
  delay(1000); // send every 1 second
}
