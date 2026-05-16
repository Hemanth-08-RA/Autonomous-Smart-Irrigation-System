#define SOIL_SENSOR_DO 2  // Digital output pin from the soil moisture sensor
#define RELAY_PIN 7

void setup() {
    pinMode(SOIL_SENSOR_DO, INPUT);
    pinMode(RELAY_PIN, OUTPUT);
    digitalWrite(RELAY_PIN, HIGH);  // Pump OFF initially
    Serial.begin(9600);
    Serial.println("Soil Moisture Monitoring Started...");
    Serial.println("----------------------------------");
}

void loop() {
    int soilState = digitalRead(SOIL_SENSOR_DO);
    String status = (soilState == HIGH) ? "DRY" : "WET";
    String pumpState = (soilState == HIGH) ? "ON" : "OFF";

    
    Serial.print("[");
    Serial.print(millis() / 1000);
    Serial.print("s] Soil Status: ");
    Serial.print(status);
    Serial.print(" | Pump: ");
    Serial.println(pumpState);

    digitalWrite(RELAY_PIN, (soilState == HIGH) ? LOW : HIGH);
    delay(2000);  // Check every 2 seconds
}
