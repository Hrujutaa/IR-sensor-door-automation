#include <Servo.h>

Servo doorServo;

int pirPin = 2;
int ledPin = 7;

void setup() {
pinMode(pirPin, INPUT);
pinMode(ledPin, OUTPUT);

doorServo.attach(9);

Serial.begin(9600);
}

void loop() {
int motion = digitalRead(pirPin);

if (motion == HIGH) {
Serial.println("Motion detected - Door Opening");

doorServo.write(90); // Open door
digitalWrite(ledPin, HIGH); // LED ON

delay(3000);
}
else {
Serial.println("No motion - Door Closed");

doorServo.write(0); // Close door
digitalWrite(ledPin, LOW); // LED OFF
}

delay(500);
}
