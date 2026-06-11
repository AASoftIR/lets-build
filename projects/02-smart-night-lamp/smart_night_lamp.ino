const int LED_PIN = 9;
const int BUTTON_PIN = 2;
const int LDR_PIN = A0;

bool manualMode = false;
bool manualLedOn = false;
bool lastButton = HIGH;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {
  bool button = digitalRead(BUTTON_PIN);

  if (lastButton == HIGH && button == LOW) {
    if (!manualMode) {
      manualMode = true;
      manualLedOn = true;
    } else if (manualLedOn) {
      manualLedOn = false;
    } else {
      manualMode = false;
    }
    delay(180);
  }
  lastButton = button;

  int light = analogRead(LDR_PIN);
  int brightness;

  if (manualMode) {
    brightness = manualLedOn ? 255 : 0;
  } else {
    // Depending on your LDR wiring, you may need to invert this mapping.
    brightness = map(light, 0, 1023, 255, 0);
    brightness = constrain(brightness, 0, 255);
  }

  analogWrite(LED_PIN, brightness);

  Serial.print("light=");
  Serial.print(light);
  Serial.print(" brightness=");
  Serial.print(brightness);
  Serial.print(" mode=");
  Serial.println(manualMode ? "manual" : "auto");

  delay(100);
}
