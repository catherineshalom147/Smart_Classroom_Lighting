// Smart Classroom Adaptive Lighting System
// Arduino UNO - 3 Zone Automatic Lighting

const int projectorLDR = A0;
const int studentLDR  = A1;
const int boardLDR    = A2;

const int projectorLED = 9;
const int studentLED  = 10;
const int boardLED    = 11;

void setup() {
  Serial.begin(9600);

  pinMode(projectorLED, OUTPUT);
  pinMode(studentLED, OUTPUT);
  pinMode(boardLED, OUTPUT);
}

void loop() {
  int projectorLight = analogRead(projectorLDR);
  int studentLight   = analogRead(studentLDR);
  int boardLight     = analogRead(boardLDR);

  int projectorBrightness = map(projectorLight, 0, 1023, 255, 0);
  int studentBrightness  = map(studentLight, 0, 1023, 255, 0);
  int boardBrightness    = map(boardLight, 0, 1023, 255, 0);

  projectorBrightness = constrain(projectorBrightness, 0, 255);
  studentBrightness  = constrain(studentBrightness, 0, 255);
  boardBrightness    = constrain(boardBrightness, 0, 255);

  analogWrite(projectorLED, projectorBrightness);
  analogWrite(studentLED, studentBrightness);
  analogWrite(boardLED, boardBrightness);

  Serial.print("Projector: ");
  Serial.print(projectorLight);

  Serial.print(" | Student: ");
  Serial.print(studentLight);

  Serial.print(" | Board: ");
  Serial.println(boardLight);

  delay(500);
}
