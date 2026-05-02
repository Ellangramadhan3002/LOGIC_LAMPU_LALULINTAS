const int buttonPin1 = 2; // Pin untuk tombol 1
const int buttonPin2 = 3; // Pin untuk tombol 2
const int redLed = 4;     // Pin untuk lampu merah
const int yellowLed = 5;  // Pin untuk lampu kuning
const int greenLed = 6;   // Pin untuk lampu hijau

int buttonState1 = 0;     // Variabel untuk menyimpan status tombol 1
int buttonState2 = 0;     // Variabel untuk menyimpan status tombol 2

void setup() {
  pinMode(buttonPin1, INPUT_PULLUP);
  pinMode(buttonPin2, INPUT_PULLUP);
  pinMode(redLed, OUTPUT);
  pinMode(yellowLed, OUTPUT);
  pinMode(greenLed, OUTPUT);
  
  
}

void loop() {
  buttonState1 = digitalRead(buttonPin1);
  buttonState2 = digitalRead(buttonPin2);

  if (buttonState1 == LOW || buttonState2 == LOW) {
    // Tombol 1 atau Tombol 2 ditekan
    flashYellowAndTurnRedOn();
  } else {
    // Kedua tombol tidak ditekan
    greenBlink();
  }
}

void flashYellowAndTurnRedOn() {
  for (int i = 0; i < 6; i++) {
    digitalWrite(yellowLed, HIGH);
    delay(100);
    digitalWrite(yellowLed, LOW);
    delay(100);
  }
  digitalWrite(redLed, HIGH);
  delay(2000);
  digitalWrite(redLed, LOW);
}

void greenBlink() {
  
  
  digitalWrite(redLed, HIGH);
  delay(1000);
  digitalWrite(redLed, LOW);
  digitalWrite(yellowLed, HIGH);
  delay(500);
  digitalWrite(yellowLed, LOW);
   digitalWrite(greenLed, HIGH);
  delay(500);
  digitalWrite(greenLed, LOW);
}
