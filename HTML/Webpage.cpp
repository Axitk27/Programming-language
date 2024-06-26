#include <WiFi.h>
#include <WebSocketsServer.h>

// Replace with your network credentials
const char* ssid = "your_SSID";          // Your WiFi SSID
const char* password = "your_PASSWORD";  // Your WiFi password

// Create a WebSockets server object that listens on port 81
WebSocketsServer webSocket = WebSocketsServer(81);

// Function to handle received WebSocket messages
void handleWebSocketMessage(void *arg, uint8_t *data, size_t len) {
  String message = "";
  for (size_t i = 0; i < len; i++) {
    message += (char) data[i];  // Construct the message from received bytes
  }
  Serial.println(message);  // Print the received message
  // Here you can handle the message and control the car
}

// Callback for WebSocket events
void onWebSocketEvent(uint8_t num, WStype_t type, uint8_t *payload, size_t length) {
  switch(type) {
    case WStype_DISCONNECTED:
      Serial.printf("[%u] Disconnected!\n", num);  // Log when a client disconnects
      break;
    case WStype_CONNECTED: {
      IPAddress ip = webSocket.remoteIP(num);
      Serial.printf("[%u] Connected from %d.%d.%d.%d\n", num, ip[0], ip[1], ip[2], ip[3]);  // Log when a client connects
      break;
    }
    case WStype_TEXT:
      handleWebSocketMessage((void *)payload, payload, length);  // Handle incoming text messages
      break;
  }
}

void setup() {
  Serial.begin(115200);  // Initialize serial communication
  WiFi.begin(ssid, password);  // Start WiFi connection

  while (WiFi.status() != WL_CONNECTED) {
    delay(1000);
    Serial.println("Connecting to WiFi...");  // Wait for WiFi to connect
  }

  Serial.println("Connected to WiFi");  // Log when connected

  webSocket.begin();  // Start the WebSocket server
  webSocket.onEvent(onWebSocketEvent);  // Set the WebSocket event handler
}

void loop() {
  webSocket.loop();  // Continuously handle WebSocket events
}
