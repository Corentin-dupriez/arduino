int rowPins[4] = {9, 8, 7, 6};
int colPins[4] = {5, 4, 3, 2};

char translateKeypad(int row, int col) {
  char keypad[4][4] {
    {'1', '2', '3', 'A'},
    {'4', '5', '6', 'B'},
    {'7', '8', '9', 'C'},
    {'*', '0', '#', 'D'}
  };
  return keypad[row][col];
}

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);

  for (int r = 0; r < 4; r++){
    pinMode(rowPins[r], OUTPUT);
    digitalWrite(rowPins[r], HIGH);
  }

  for (int c = 0; c < 4; c++) {
    pinMode(colPins[c], INPUT_PULLUP);
  }

}

void loop() {
  // put your main code here, to run repeatedly:
  for (int r= 0; r<4; r++){
    digitalWrite(rowPins[r], LOW);

    for (int c = 0; c < 4; c++){
      if (digitalRead(colPins[c]) == LOW){
        char pressed = translateKeypad(r, c);
        Serial.println(pressed);
      }
    }
    digitalWrite(rowPins[r], HIGH);
  }
}
