const int LDR_PIN = A0;
const int LED_PIN = 9;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int sensorValue = analogRead(LDR_PIN);

  Serial.print("Light reading: ");
  Serial.println(sensorValue);

  if (sensorValue > 500) {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("Dark - LED ON");
  } 
  else {
    digitalWrite(LED_PIN, LOW);
    Serial.println("Bright - LED OFF");
  }

  delay(500);
}
