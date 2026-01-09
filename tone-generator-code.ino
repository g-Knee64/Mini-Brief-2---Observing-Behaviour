int b = 10;
int p = A1;
int a = 0;
void setup() {
  // put your setup code here, to run once:
  pinMode(b, OUTPUT);
  pinMode(p, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  a = analogRead(p);
  if (a < 50) {
    tone(b, 500);
    delay(300);
  } else if (a < 300) {
    tone(b, 1500);
    delay(300);
  } else if (a < 500) {
    tone(b, 2500);
    delay(300);
  } else if (a < 700) {
    tone(b, 3500);
    delay(300);
  } else if (a < 900) {
    tone(b, 4500);
    delay(300);
  } else if (a < 1023) {
    tone(b, 6000);
    delay(300);
  }
}
