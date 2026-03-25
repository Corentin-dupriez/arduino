const int redLight = 5;
const int echo = 4;
const int trig = 6;
const int yellowLight = 7;
const int graph1 = 8;
const int graph2 = 9;
const int graph10=1;
const int graph9 = 2;

void setup() {
  // put your setup code here, to run once:
  pinMode(redLight, OUTPUT);
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  pinMode(yellowLight, OUTPUT);
  Serial.begin(9600);
  pinMode(graph1, OUTPUT);
  pinMode(graph2, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);
  digitalWrite(graph1, HIGH);
  digitalWrite(graph2, HIGH);

  int duration = pulseIn(echo, HIGH);
  int distance = (duration * .0343)/2;

  Serial.print("Distance: ");
  Serial.println(distance);
  delay(1000);

  if (distance < 8) {
    digitalWrite(redLight, HIGH);
    digitalWrite(yellowLight, LOW);
  } else if (distance < 28){
    digitalWrite(redLight, LOW);
    digitalWrite(yellowLight, HIGH);
  } else {
    digitalWrite(redLight, LOW);
    digitalWrite(yellowLight, LOW);
  }
}
