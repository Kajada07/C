const int SENSOR_PIN = A0;
const int LED_PIN = 9;
const int THRESHOLD = 500; // adjust based on room lighting

void setup() 
{
    pinMode(LED_PIN, OUTPUT);
    Serial.begin(9600);
}

void loop() {
    int lightValue = analogRead(SENSOR_PIN); 
    Serial.println(lightValue);

    if (lightValue < THRESHOLD) {
        digitalWrite(LED_PIN, HIGH);
    } else {
        digitalWrite(LED_PIN, LOW);
    }
    delay(100);
}