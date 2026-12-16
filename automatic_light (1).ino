// Automatic Light Control System using LDR and Arduino UNO

const int ldrPin = A0;   // LDR analog output
const int ledPin = 9;    // LED connected to PWM pin D9 through 220 ohm resistor

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  int sensorValue = analogRead(ldrPin);

  int brightness;

  // Assumes the LDR reading increases in brighter light.
  if (sensorValue >= 900) {
    brightness = 0;  // Bright environment: LED OFF
  } else {
    brightness = map(sensorValue, 0, 900, 255, 0);
    brightness = constrain(brightness, 0, 255);
  }

  analogWrite(ledPin, brightness);

  Serial.print("Light Level: ");
  Serial.print(sensorValue);
  Serial.print(" | LED Brightness: ");
  Serial.println(brightness);

  delay(250);  // Read sensor every 250 milliseconds
}
