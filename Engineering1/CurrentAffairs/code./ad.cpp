// Pin definitions matching the XIAO RP2040 silkscreen labels
const int RED_PIN = D7;
const int YELLOW_PIN = D8;
const int GREEN_PIN = D9;

// Timing duration in milliseconds (1 second each)
const unsigned long LIGHT_TIME = 1000;

void setup() {
  // Initialize all traffic light pins as outputs
  pinMode(RED_PIN, OUTPUT);
  pinMode(YELLOW_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);

  // Start with all LEDs turned off
  digitalWrite(RED_PIN, LOW);
  digitalWrite(YELLOW_PIN, LOW);
  digitalWrite(GREEN_PIN, LOW);
}

void loop() {
  // 1. GREEN LIGHT (1000 ms)
  digitalWrite(RED_PIN, LOW);
  digitalWrite(YELLOW_PIN, LOW);
  digitalWrite(GREEN_PIN, HIGH);
  delay(LIGHT_TIME);

  // 2. YELLOW LIGHT (1000 ms)
  digitalWrite(GREEN_PIN, LOW);
  digitalWrite(YELLOW_PIN, HIGH);
  delay(LIGHT_TIME);

  // 3. RED LIGHT (1000 ms)
  digitalWrite(YELLOW_PIN, LOW);
  digitalWrite(RED_PIN, HIGH);
  delay(LIGHT_TIME);
}