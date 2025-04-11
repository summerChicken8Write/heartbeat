#include <LedControl.h>

// 定义引脚
const int DIN_PIN = 13;
const int CLK_PIN = 14;
const int CS_PIN = 12;

// 创建一个LedControl对象
LedControl lc = LedControl(DIN_PIN, CLK_PIN, CS_PIN, 1);

// 第一个心形图案（原心形）
const byte pic1[8] = {
  B01100110,
  B11111111,
  B11111111,
  B11111111,
  B01111110,
  B00111100,
  B00011000,
  B00000000
};

// 第二个心形图案（比pic1小一圈）
const byte pic2[8] = {
  B00000000,
  B00100100,
  B01111110,
  B01111110,
  B00111100,
  B00011000,
  B00000000,
  B00000000
};

void setup() {
  // 初始化MAX7219
  lc.shutdown(0, false); // 开启显示
  lc.setIntensity(0, 0); // 设置初始亮度
  lc.clearDisplay(0);    // 清屏
}

void loop() {
  lc.setIntensity(0, 5);
  displayPattern(pic1);
  delay(400);

  lc.setIntensity(0, 1);
  delay(400);

  displayPattern(pic2);
  delay(400);
  
  lc.setIntensity(0, 5);
  delay(400);
}

void displayPattern(const byte pattern[]) {
  for (int col = 0; col < 8; col++) {
    lc.setColumn(0, col, pattern[col]);
  }
}
    