
// Smart Irrigation System using Mobile App (IoT)

#define RELAY_PIN 5
#define SOIL_SENSOR_PIN 34

int soilMoisture = 0;
int threshold = 2000;

void setup() {
  Serial.begin(9600);
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, LOW);
}

void loop() {
  soilMoisture = analogRead(SOIL_SENSOR_PIN);
  Serial.print("Soil Moisture: ");
  Serial.println(soilMoisture);

  if (soilMoisture > threshold) {
    digitalWrite(RELAY_PIN, HIGH);
  } else {
    digitalWrite(RELAY_PIN, LOW);
  }

  delay(2000);
}
