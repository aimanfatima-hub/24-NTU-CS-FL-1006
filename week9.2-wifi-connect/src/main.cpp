#include <WiFi.h>

const char* ssid = "OPPOF17Pro";
const char* password = "11223344";

void setup() {

    Serial.begin(115200);

    WiFi.mode(WIFI_STA);

    Serial.println("Starting WiFi...");
    WiFi.begin(ssid, password);

    int count = 0;

    while (WiFi.status() != WL_CONNECTED && count < 20) {

        delay(1000);
        Serial.println("Connecting...");

        count++;
    }

    if (WiFi.status() == WL_CONNECTED) {

        Serial.println("Connected!");

        Serial.print("IP Address: ");
        Serial.println(WiFi.localIP());

    }
    else {

        Serial.println("Connection Failed!");

        Serial.print("Status Code: ");
        Serial.println(WiFi.status());
    }
}

void loop() {

}