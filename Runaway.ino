const int activeB = 10; //passive
void setup() {
  //E
  pinMode(activeB, OUTPUT);
  tone(activeB, 1319);
  delay(250);
  noTone(activeB);
  delay(1250);
  tone(activeB, 1319);
  delay(250);
  noTone(activeB);
  delay(1250);
  tone(activeB, 1319);
  delay(250);
  noTone(activeB);
  delay(1250);
  tone(activeB, 659);
  delay(250);
  noTone(activeB);
  delay(1250);
  //D#
  pinMode(activeB, OUTPUT);
  tone(activeB, 1245);
  delay(250);
  noTone(activeB);
  delay(1250);
  tone(activeB, 1245);
  delay(250);
  noTone(activeB);
  delay(1250);
  tone(activeB, 1245);
  delay(250);
  noTone(activeB);
  delay(1250);
  tone(activeB, 622);
  delay(250);
  noTone(activeB);
  delay(1250);
  //C#
  pinMode(activeB, OUTPUT);
  tone(activeB, 1109);
  delay(250);
  noTone(activeB);
  delay(1250);
  tone(activeB, 1109);
  delay(250);
  noTone(activeB);
  delay(1250);
  tone(activeB, 1109);
  delay(250);
  noTone(activeB);
  delay(1250);
  tone(activeB, 554);
  delay(250);
  noTone(activeB);
  delay(1250);
  //A
  pinMode(activeB, OUTPUT);
  tone(activeB, 880);
  delay(250);
  noTone(activeB);
  delay(1250);
  pinMode(activeB, OUTPUT);
  tone(activeB, 880);
  delay(250);
  noTone(activeB);
  delay(1250);
  //G
  pinMode(activeB, OUTPUT);
  tone(activeB, 831);
  delay(250);
  noTone(activeB);
  delay(1250);
  //last E
  pinMode(activeB, OUTPUT);
  tone(activeB, 1319);
  delay(250);
  noTone(activeB);
}

void loop() {
}
