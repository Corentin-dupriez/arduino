// Set up the ultrasonic sensor pins
const int echo = 12;
const int trig = 13;

int graphPins[10] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11};

void setup() {
  // put your setup code here, to run once:

  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);

  for (int i = 0 ; i < 11; i++){
    pinMode(graphPins[i], OUTPUT);
  }

  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  long duration = pulseIn(echo, HIGH);

  int distance = duration / 58;

  Serial.print("Distance: ");
  Serial.println(distance);
  delay(100);

  int ledsOn = map(distance, 0, 100, 10, 0);

  // Clamp value (important)
  ledsOn = constrain(ledsOn, 0, 10);

  for (int i = 0; i < 11; i++) {
    if (i < ledsOn) {
      digitalWrite(graphPins[i], HIGH);
    } else {
      digitalWrite(graphPins[i], LOW);
    }
  }

}
