#include<ESP32Servo.h>
#define trigPin 5
#define echoPin 18

float duration;
float distance;
int ServoPin=21;
Servo myServo;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  myServo.attach(ServoPin);
  myServo.write(0);
  Serial.begin(9600);

  // put your setup code here, to run once:

}

void loop() {

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  duration = pulseIn(echoPin, HIGH);
  distance = duration*0.034/2;
  Serial.println("Distance:");
  Serial.println(distance);


  if (distance < 5.0) {
    myServo.write(0);  // Rotate servo to 90 degrees
    Serial.println("Servo: 0° (Close)");
  } else {
    myServo.write(90);   // Rotate servo to 0 degrees
    Serial.println("Servo: 90° (Far)");
  }
  
  delay(2000);  

  
  // put your main code here, to run repeatedly:

}
