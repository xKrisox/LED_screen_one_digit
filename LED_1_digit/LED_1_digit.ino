const byte SEG_PINS[7] = {2,3,4,5,6,7,8};

// Digts 0–9 (CA: 0=ON, 1=OFF) 
const byte DIGITS[10][7] = {
  {0,0,0,0,0,1,0},  // 0
  {1,0,0,1,1,1,1},  // 1
  {0,0,1,0,0,0,1},  // 2
  {0,0,0,0,1,0,1},  // 3
  {1,0,0,1,1,0,0},  // 4
  {0,1,0,0,1,0,0},  // 5
  {0,1,0,0,0,0,0},  // 6
  {0,0,0,1,1,1,1},  // 7
  {0,0,0,0,0,0,0},  // 8
  {0,0,0,0,1,0,0}   // 9
};

void setup() {
  for (int k = 0; k < 7; k++) {
    pinMode(SEG_PINS[k], OUTPUT);
    digitalWrite(SEG_PINS[k], HIGH); // CA: HIGH = OFF (start)
  }
}

void showDigit(int d) {
  for (int k = 0; k < 7; k++) {
    digitalWrite(SEG_PINS[k], DIGITS[d][k]); // 0=LOW=ON, 1=HIGH=OFF
  }
}

void loop() {
  for (int d = 0; d <= 9; d++) {
    showDigit(d);
    delay(500);
  }
}
