void setup() {
  Serial.begin(9600);        // Must match your Serial Monitor baud rate
}

void loop() {
  Serial.println("Hello World");
  delay(1000);               // Wait 1 second between prints
}

