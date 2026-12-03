#define BLYNK_PRINT Serial

#define BLYNK_TEMPLATE_ID ”TMPL6aAcKirI7“
#define BLYNK_TEMPLATE_NAME ”LED2“
#define BLYNK_AUTH_TOKEN ”iAdWvI7eNHigup_G0d4DZq6lC7jUhts1“


#include <WiFi.h>
#include <WiFiClient.h>
#include <BlynkSimpleEsp32.h>


char ssid[] = "ชื่อเครือข่าย WiFi";       // ใส่ชื่อ WiFi ของคุณ
char pass[] = "รหัสผ่าน WiFi";         // ใส่รหัสผ่าน WiFi ของคุณ

int LED1 = 33;
int LED2 = 32;


void setup() {
  Serial.begin(115200);
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);

}

void loop() {
  Blynk.run();
}

BLYNK_WRITE(V1) {

  int pinValue = param.asInt();  // Get the value from the Blynk app

  // Update LED state
  if (pinValue == 1) {
    digitalWrite(LED1, HIGH);  // Turn LED ON
  } else {
    digitalWrite(LED1, LOW);  // Turn LED OFF
  }
}

BLYNK_WRITE(V2) {

  int pinValue = param.asInt();  // Get the value from the Blynk app

  // Update LED state
  if (pinValue == 1) {
    digitalWrite(LED2, HIGH);  // Turn LED ON
  } else {
    digitalWrite(LED2, LOW);  // Turn LED OFF
  }
}
