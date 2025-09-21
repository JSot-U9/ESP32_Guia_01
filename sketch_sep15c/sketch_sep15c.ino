#include <WiFi.h>
#include <WebServer.h>

const char* ssid = "POCOdeJulio";
const char* pass = "juliomidios";

WebServer server(80);

void handleRoot() {
  server.send(200, "text/plain", "Hola desde ESP32 - Web Server funcionando, Julio Cesar Sotelo Quispe!");
}

void setup() {
  // Inicializar Serial con delay para estabilización
  Serial.begin(115200);
  delay(1000); // Esperar a que se estabilice la comunicación serial
  
  // Limpiar buffer serial y enviar mensaje de inicio
  while (Serial.available()) Serial.read();
  Serial.println();
  Serial.println("=== ESP32 Web Server ===");
  Serial.println("Iniciando conexion WiFi...");
  
  // Configurar WiFi
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, pass);
  
  // Esperar conexión con timeout
  int attempts = 0;
  while (WiFi.status() != WL_CONNECTED && attempts < 20) {
    delay(500);
    Serial.print(".");
    attempts++;
  }
  
  if (WiFi.status() == WL_CONNECTED) {
    Serial.println();
    Serial.println("WiFi conectado exitosamente!");
    Serial.println("Julio Cesar Sotelo Quispe");
    Serial.print("Direccion IP: ");
    Serial.println(WiFi.localIP());
    Serial.print("Accede desde el navegador: http://");
    Serial.println(WiFi.localIP());
  } else {
    Serial.println();
    Serial.println("Error: No se pudo conectar a WiFi");
    Serial.println("Verifica el nombre y contraseña de la red");
  }
  
  // Configurar servidor web
  server.on("/", handleRoot);
  server.begin();
  Serial.println("Servidor web iniciado");
  Serial.println("========================");
}

void loop() {
  server.handleClient();
}