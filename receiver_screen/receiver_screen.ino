#include <IRremote.h>

int g_pin = 3; //middle
int f_pin = 2; //top left
int a_pin = 4; // top middle
int b_pin = 5; //top right
int e_pin = 6; // bottom left
int d_pin = 7; //bottom middle
int c_pin = 8; //bottom right
int dp_pin = 9; //digital point

int receiver_pin = 10;
IRrecv irrecv(receiver_pin);

void write_one() {
  digitalWrite(c_pin, HIGH);
  digitalWrite(b_pin, HIGH);
}

void write_two() {
  digitalWrite(g_pin, HIGH);
  digitalWrite(a_pin, HIGH);
  digitalWrite(b_pin, HIGH);
  digitalWrite(e_pin, HIGH);
  digitalWrite(d_pin, HIGH);
}

void write_three() {
  digitalWrite(a_pin, HIGH);
  digitalWrite(b_pin, HIGH);
  digitalWrite(c_pin, HIGH);
  digitalWrite(g_pin, HIGH);
  digitalWrite(d_pin, HIGH);
}

void write_four(){
  digitalWrite(f_pin, HIGH);
  digitalWrite(g_pin, HIGH);
  digitalWrite(b_pin, HIGH);
  digitalWrite(c_pin, HIGH);
}

void write_five(){
  digitalWrite(a_pin, HIGH);
  digitalWrite(f_pin, HIGH);
  digitalWrite(g_pin, HIGH);
  digitalWrite(c_pin, HIGH);
  digitalWrite(d_pin, HIGH);
}

void write_six(){
  digitalWrite(a_pin, HIGH);
  digitalWrite(f_pin, HIGH);
  digitalWrite(g_pin, HIGH);
  digitalWrite(c_pin, HIGH);
  digitalWrite(d_pin, HIGH);
  digitalWrite(e_pin, HIGH);
}

void write_seven(){
  digitalWrite(a_pin, HIGH);
  digitalWrite(b_pin, HIGH);
  digitalWrite(c_pin, HIGH);
}

void write_height(){
  digitalWrite(g_pin, HIGH);
  digitalWrite(f_pin, HIGH);
  digitalWrite(a_pin, HIGH);
  digitalWrite(b_pin, HIGH);
  digitalWrite(d_pin, HIGH);
  digitalWrite(c_pin, HIGH);
  digitalWrite(e_pin, HIGH);
}

void write_nine(){
  digitalWrite(g_pin, HIGH);
  digitalWrite(f_pin, HIGH);
  digitalWrite(a_pin, HIGH);
  digitalWrite(b_pin, HIGH);
  digitalWrite(d_pin, HIGH);
  digitalWrite(c_pin, HIGH);
}

void clear_display(){
  digitalWrite(g_pin, LOW);
  digitalWrite(f_pin, LOW);
  digitalWrite(a_pin, LOW);
  digitalWrite(b_pin, LOW);
  digitalWrite(d_pin, LOW);
  digitalWrite(c_pin, LOW);
  digitalWrite(e_pin, LOW);
  digitalWrite(dp_pin, LOW);
}

void setup() {
  // put your setup code here, to run once:
  pinMode(g_pin, OUTPUT);
  pinMode(f_pin, OUTPUT);
  pinMode(a_pin, OUTPUT);
  pinMode(b_pin, OUTPUT);
  pinMode(e_pin, OUTPUT);
  pinMode(d_pin, OUTPUT);
  pinMode(c_pin, OUTPUT);
  pinMode(dp_pin, OUTPUT);

  Serial.begin(9600);
  irrecv.enableIRIn();
  irrecv.blink13(true);
}

void loop() {
  Serial.println("Hello");
  // put your main code here, to run repeatedly:
  if (irrecv.decode()){
    clear_display();
    unsigned long value = irrecv.decodedIRData.command;
    Serial.println(value, HEX);

    if (value == 0xC) {
      write_one();
    }

    if (value == 0x18) {
      write_two();
    }

    if (value == 0x5E) {
      write_three();
    }

    if (value == 0x8) {
      write_four();
    }

    if (value == 0x1c) {
      write_five();
    }

    if (value == 0x5A) {
      write_six();
    }

    if (value == 0x42) {
      write_seven();
    }

    if (value == 0x52) {
      write_height();
    }

    if (value == 0x4A) {
      write_nine();
    }

    irrecv.resume();
  }
}
