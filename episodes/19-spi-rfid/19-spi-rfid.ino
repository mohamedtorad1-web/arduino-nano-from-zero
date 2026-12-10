/*
  Arduino Nano from Zero - Episode 19: SPI Part 2: RFID Cards with the RC522
  Interface: SPI
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - RC522 3.3V -> 3V3 (NOT 5V), GND -> GND
    - SDA(SS) -> D10, SCK -> D13, MOSI -> D11, MISO -> D12, RST -> D9
    - Green LED: D5, Red LED: D6 (each via 220 ohm)
*/

// Reads a card's ID. The green LED lights for the allowed card.
#include <SPI.h>
#include <MFRC522.h>

MFRC522 rfid(10, 9);   // SS, RST
const int GREEN = 5, RED = 6;
// Replace with your own card's ID (shown in the Serial Monitor)
byte allowed[4] = {0xDE, 0xAD, 0xBE, 0xEF};

void setup() {
  Serial.begin(9600);
  SPI.begin();
  rfid.PCD_Init();
  pinMode(GREEN, OUTPUT);
  pinMode(RED, OUTPUT);
  Serial.println("Scan a card...");
}

void loop() {
  if (!rfid.PICC_IsNewCardPresent() || !rfid.PICC_ReadCardSerial()) return;
  bool ok = rfid.uid.size >= 4;
  Serial.print("Card ID:");
  for (byte i = 0; i < rfid.uid.size; i++) {
    Serial.print(rfid.uid.uidByte[i] < 0x10 ? " 0" : " ");
    Serial.print(rfid.uid.uidByte[i], HEX);
    if (i < 4 && rfid.uid.uidByte[i] != allowed[i]) ok = false;
  }
  Serial.println(ok ? "  -> allowed" : "  -> denied");
  digitalWrite(ok ? GREEN : RED, HIGH);
  delay(1000);
  digitalWrite(GREEN, LOW);
  digitalWrite(RED, LOW);
  rfid.PICC_HaltA();
}
