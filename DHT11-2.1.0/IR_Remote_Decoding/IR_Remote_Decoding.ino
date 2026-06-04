#define RAW_BUFFER_LENGTH 1024
#include <IRremote.hpp>

#define IR_RECEIVE_PIN 3

void setup() {
    Serial.begin(9600);
    IrReceiver.begin(IR_RECEIVE_PIN, ENABLE_LED_FEEDBACK);
}

void loop() {
    if (IrReceiver.decode()) {

        Serial.println();
        Serial.println("===== BUTTON PRESSED =====");

        Serial.print("Protocol: ");
        Serial.println(getProtocolString(IrReceiver.decodedIRData.protocol));

        Serial.print("RawData: 0x");
        Serial.println(IrReceiver.decodedIRData.decodedRawData, HEX);

        if (IrReceiver.decodedIRData.decodedRawData == 0xFF00) {
            Serial.println("Power Button Pressed!");
        }

        IrReceiver.resume();
    }
}