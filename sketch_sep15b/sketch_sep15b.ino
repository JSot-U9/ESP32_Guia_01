#include <WiFi.h>
const char* ssid = "POCOdeJulio";
const char* pass = "juliomidios";

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, pass);
  Serial.print("Conectando");
  while (WiFi.status() != WL_CONNECTED) { delay(500); Serial.print("."); }
  Serial.println("\nConectado! IP: " + WiFi.localIP().toString());
}
void loop(){}
