const int sensorPin = A0;
const int ledPin = 9;

int sensorValue = 0;

const int ON_THRESHOLD = 550;
const int OFF_THRESHOLD = 450;

bool ledState = false;

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, LOW);
}

void loop() {

  // Read light sensor
  sensorValue = analogRead(sensorPin);

  // Hysteresis control
  if (sensorValue > ON_THRESHOLD) {
    ledState = true;
  }
  else if (sensorValue < OFF_THRESHOLD) {
    ledState = false;
  }

  // Control LED
  digitalWrite(ledPin, ledState ? HIGH : LOW);

  // Display readings
  Serial.print("Light Sensor Value: ");
  Serial.print(sensorValue);

  Serial.print(" | LED Status: ");

  if (ledState) {
    Serial.println("ON");
  }
  else {
    Serial.println("OFF");
  }

  // Read every 500 milliseconds
  delay(500);
}
