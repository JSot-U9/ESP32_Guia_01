// Blink + Hola por Serial en ESP32
// LED azul conectado en GPIO2
const int LED = 2;

void setup() {
  // Configurar el pin del LED como salida
  pinMode(LED, OUTPUT);
  
  // Inicializar comunicación serial
  Serial.begin(115200);
  delay(1000);
  
  // Mensaje de inicio
  Serial.println("Hola ESP32!");
  Serial.println("LED azul parpadeando en GPIO2");
}

void loop() {
  // Encender LED
  digitalWrite(LED, HIGH);
  Serial.println("LED encendido");
  delay(1000);
  
  // Apagar LED
  digitalWrite(LED, LOW);
  Serial.println("LED apagado");
  delay(500);
}