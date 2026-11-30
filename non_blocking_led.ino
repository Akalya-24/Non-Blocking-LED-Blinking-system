int redLED = 13;
int yellowLED = 12;
int greenLED = 11;

unsigned long previousRed = 0;
unsigned long previousYellow = 0;
unsigned long previousGreen = 0;

int redState = LOW;
int yellowState = LOW;
int greenState = LOW;

void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
}

void loop() {
  unsigned long currentMillis = millis();

  if (currentMillis - previousRed >= 1000) {
    previousRed = currentMillis;
    redState = !redState;
    digitalWrite(redLED, redState);
  }

  if (currentMillis - previousYellow >= 500) {
    previousYellow = currentMillis;
    yellowState = !yellowState;
    digitalWrite(yellowLED, yellowState);
  }

  if (currentMillis - previousGreen >= 2000) {
    previousGreen = currentMillis;
    greenState = !greenState;
    digitalWrite(greenLED, greenState);
  }
}
