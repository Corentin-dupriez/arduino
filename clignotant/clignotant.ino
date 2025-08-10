int green = 11;
int yellow = 12;
int red = 13;

int green_delay = 4000;
int yellow_delay = 1000;
int red_delay = 5000;

void setup() {

  pinMode(green, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(red, OUTPUT);

}

void loop() {
  digitalWrite(green, HIGH);
  delay(green_delay);
  digitalWrite(green, LOW);

  digitalWrite(yellow, HIGH);
  delay(yellow_delay);
  digitalWrite(yellow, LOW);

  digitalWrite(red, HIGH);
  delay(red_delay);
  digitalWrite(red, LOW);
}
