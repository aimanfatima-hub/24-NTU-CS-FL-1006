#include <Arduino.h>
#include <WiFi.h> 


const char *ssid = "OPPO F17 Pro";
const char *password = "11223344"; 

IPAddress staticIP(10, 13, 37, 200);    // ESP32's fixed IP
IPAddress gateway(10, 13, 37, 1);       // Router/gateway
IPAddress subnetMask(255, 255, 255, 0); // Subnet mask
IPAddress primaryDNS(8, 8, 8, 8);       // Google DNS (required)
IPAddress secondaryDNS(8, 8, 4, 4);     // Optional

void setup()
{
  Serial.begin(115200);
  delay(1000);

  
  WiFi.mode(WIFI_STA);

  
  if (!WiFi.config(staticIP, gateway, subnetMask, primaryDNS, secondaryDNS))
  {
    Serial.println("Static IP configuration failed!");
  }

  
  Serial.println("Connecting to WiFi...");
  WiFi.begin(ssid, password);

  
  while (WiFi.status() != WL_CONNECTED)
  {
    delay(500);
    Serial.print(".");
  }

  
  Serial.println();
  Serial.println("WiFi Connected Successfully!");
  Serial.println("Network Configuration:");
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());
  Serial.print("Gateway: ");
  Serial.println(WiFi.gatewayIP());
  Serial.print("Subnet Mask: ");
  Serial.println(WiFi.subnetMask());
  Serial.print("Primary DNS: ");
  Serial.println(WiFi.dnsIP(0));
  Serial.print("Secondary DNS: ");
  Serial.println(WiFi.dnsIP(1));
}

void loop()
{
  // Nothing needed here
}