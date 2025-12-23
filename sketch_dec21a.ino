int redPin = 9;
int greenPin = 10;
int bluePin = 11;
void setup() {
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
}
void loop() {
  for (int i = 0; i <= 255; i += 5) {
    analogWrite(redPin, i);
    delay(20);
  }
  for (int i = 255; i >= 0; i -= 5) {
    analogWrite(redPin, i);
    delay(20);
  }
  for (int i = 0; i <= 255; i += 5) {
    analogWrite(greenPin, i);
    delay(20);
  }
  for (int i = 255; i >= 0; i -= 5) {
    analogWrite(greenPin, i);
    delay(20);
  }
  for (int i = 0; i <= 255; i += 5) {
    analogWrite(bluePin, i);
    delay(20);
  }
  for (int i = 255; i >= 0; i -= 5) {
    analogWrite(bluePin, i);
    delay(20);
  }
}
