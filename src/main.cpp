#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// 定义屏幕宽高
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

// 创建 SSD1306 显示对象 (使用默认的 I2C 地址 0x3C)
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

void setup() {
  Serial.begin(115200);

  // 初始化 I2C，指定 SDA=21, SCL=22
  Wire.begin(21, 22);

  // 初始化 SSD1306
  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println(F("SSD1306 分配失败"));
    for(;;);
  }

  display.clearDisplay();           // 清屏
  display.setTextSize(1);           // 设置字体大小
  display.setTextColor(SSD1306_WHITE); // 设置文字颜色
  display.setCursor(0, 0);          // 设置光标起始位置
  display.println(F("Hello World!")); // 输出内容
  display.display();                // 刷新屏幕显示
}

void loop() {
  // 这里不需要循环内容
}