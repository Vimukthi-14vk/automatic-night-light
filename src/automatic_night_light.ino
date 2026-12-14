const int ldrPin = A0;
const int ledPin = 9;

const int darkThreshold = 550;
const int lightThreshold = 450;

int lightLevel = 0;

bool ledState = false;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {

  lightLevel = analogRead(ldrPin);

  if (lightLevel > darkThreshold) {
    ledState = true;
  }

  else if (lightLevel < lightThreshold) {
    ledState = false;
  }

  digitalWrite(ledPin, ledState);

  Serial.print("Light Level: ");
  Serial.print(lightLevel);

  Serial.print(" | LED State: ");
  Serial.println(ledState ? "ON" : "OFF");

  delay(200);
}
