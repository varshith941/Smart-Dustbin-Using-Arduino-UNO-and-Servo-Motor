#include <Servo.h>

#define TRIG_PIN 9
#define ECHO_PIN 10
#define SERVO_PIN 6

Servo dustbinServo;

long duration;
float distance;

void setup() {

  Serial.begin(9600);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  dustbinServo.attach(SERVO_PIN);

  // Initially dustbin is closed
  dustbinServo.write(0);

  Serial.println("Smart Dustbin Started");
}

void loop() {

  // Send ultrasonic pulse
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG_PIN, LOW);

  // Read echo duration
  duration = pulseIn(ECHO_PIN, HIGH, 30000);

  // Calculate distance
  if (duration == 0) {
    distance = 999;
  } else {
    distance = duration * 0.0343 / 2;
  }

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Detect hand
  if (distance > 0 && distance <= 20) {

    Serial.println("Dustbin Open");

    dustbinServo.write(90);

    delay(3000);

    dustbinServo.write(0);

    Serial.println("Dustbin Closed");

    delay(500);
  }

  delay(200);
}