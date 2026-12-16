// 2-Way Traffic Signal System

// Road 1 LEDs
int R1 = 2;
int Y1 = 3;
int G1 = 4;

// Road 2 LEDs
int R2 = 5;
int Y2 = 6;
int G2 = 7;

void setup() {
  pinMode(R1, OUTPUT);
  pinMode(Y1, OUTPUT);
  pinMode(G1, OUTPUT);

  pinMode(R2, OUTPUT);
  pinMode(Y2, OUTPUT);
  pinMode(G2, OUTPUT);
}

void loop() {

  // Road 1 GREEN, Road 2 RED
  digitalWrite(G1, HIGH);
  digitalWrite(R2, HIGH);
  delay(3000);

  // Road 1 YELLOW
  digitalWrite(G1, LOW);
  digitalWrite(Y1, HIGH);
  delay(2000);

  digitalWrite(Y1, LOW);
  digitalWrite(R2, LOW);

  // Road 1 RED, Road 2 GREEN
  digitalWrite(R1, HIGH);
  digitalWrite(G2, HIGH);
  delay(3000);

  // Road 2 YELLOW
  digitalWrite(G2, LOW);
  digitalWrite(Y2, HIGH);
  delay(2000);

  digitalWrite(Y2, LOW);
  digitalWrite(R1, LOW);
}