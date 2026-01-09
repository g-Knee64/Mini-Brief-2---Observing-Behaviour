int buttonState;
int buttonState2;

const int button1 = 2;
const int button2 = 4;
const int buzzer1 = 12;
const int buzzer2 = 11;

bool lastButtonState = HIGH;
bool toggleState = false;

void setup() {
  pinMode(buzzer1, OUTPUT);
  pinMode(buzzer2, OUTPUT);
  pinMode(button1, INPUT_PULLUP);
  pinMode(button2, INPUT_PULLUP);

  Serial.begin(9600);

}

void loop() {

    // ------- BUTTON 1: ALWAYS BEEP WHEN PRESSED -------
    buttonState = digitalRead(button1);

    if (buttonState == HIGH) {  // Using INPUT_PULLUP → LOW = pressed
      tone(buzzer1, 8000, 2000);
      delay(100);
      tone(buzzer1, 2000, 1000);
      delay(200);
      tone(buzzer1, 1000, 5000);
      delay(400);
      tone(buzzer1, 5000, 1000);
      delay(10);
      tone(buzzer1, 5000, 900);
      delay(160);
      tone(buzzer1, 3000, 1000);
      delay(100);
      tone(buzzer1, 400, 4000);
      delay(50);
      tone(buzzer1, 5000, 1000);
      delay(100);
    } else {
      noTone(buzzer1);
    }


    // ------- BUTTON 2: BEEP EVERY OTHER PRESS -------
    bool currentButtonState = digitalRead(button2);

    if (lastButtonState == HIGH && currentButtonState == LOW) {
      toggleState = !toggleState;  // flip between true/false

      if (toggleState) {
        tone(buzzer2, 900, 8000);  // beep only on every 2nd press
      }
      delay(1000);
    }

    lastButtonState = currentButtonState;
  }
