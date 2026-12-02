const int fanPin = 10;
int currentSpeed = 0;

void setFanSpeed(int speed) {
  // if starting from stopped and asking for a low speed, kick first
  if (currentSpeed == 0 && speed > 0 && speed < 120) {
    analogWrite(fanPin, 255);
    delay(300);
  }
  analogWrite(fanPin, speed);
  currentSpeed = speed;
}

void setup() {
  pinMode(fanPin, OUTPUT);
  TCCR1B = (TCCR1B & 0b11111000) | 0x05;  // Timer1 to ~30 Hz
}

void loop() {
  setFanSpeed(255);  // max
  delay(3000);

  setFanSpeed(0);    // stop
  delay(3000);

  setFanSpeed(60);   // slow (kicks automatically)
  delay(5000);

  setFanSpeed(0);    // stop
  delay(3000);
}
