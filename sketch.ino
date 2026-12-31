/*
  Project: Smart Object Detection System using Arduino
  Sensor: HC-SR04 Ultrasonic Sensor
  Output: LED

  The LED turns ON when an object is 20 cm or closer.
  The LED turns OFF when the object is farther away.
*/

const int trigPin = 9;
const int echoPin = 10;
const int ledPin = 6;

const float detectionLimitCm = 20.0;
const unsigned long readingIntervalMs = 250;

unsigned long previousReadingTime = 0;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);

  Serial.begin(9600);
  Serial.println("Smart Object Detection System started");
}

void loop() {
  unsigned long currentTime = millis();

  // Take a sensor reading at a regular interval.
  if (currentTime - previousReadingTime >= readingIntervalMs) {
    previousReadingTime = currentTime;

    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);

    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);

    // Read the echo pulse. Timeout prevents waiting indefinitely.
    unsigned long duration = pulseIn(echoPin, HIGH, 30000UL);

    if (duration == 0) {
      Serial.println("No valid distance reading");
      digitalWrite(ledPin, LOW);
    } else {
      float distanceCm = duration * 0.0343 / 2.0;

      Serial.print("Distance: ");
      Serial.print(distanceCm);
      Serial.println(" cm");

      if (distanceCm <= detectionLimitCm) {
        digitalWrite(ledPin, HIGH);
        Serial.println("Object detected - LED ON");
      } else {
        digitalWrite(ledPin, LOW);
        Serial.println("No nearby object - LED OFF");
      }
    }
  }
}
