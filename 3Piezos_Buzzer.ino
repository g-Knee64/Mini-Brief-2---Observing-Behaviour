int buttonState;
int buttonPin = 8;
const int buzzer01 = 9;
const int buzzer02 = 10;
const int buzzer03 = 11;
int array[2] = {buzzer01, buzzer02, buzzer03};

void setup() {
  // put your setup code here, to run once:
  pinMode(buzzer01, OUTPUT);
  pinMode(buzzer02, OUTPUT);
  pinMode(buzzer03, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  buttonState = digitalRead(buttonPin);
  if (buttonState == HIGH) {
    tone(buzzer01, 1000);
    delay(500);
    tone(buzzer02, 1000);
    delay(500);
    tone(buzzer03, 1000);
    delay(500);

  } else {
    buttonState == LOW
    noTone(arr[2]);
  }
}
