#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <Arduino.h>
#include <Wire.h>

// 定义屏幕参数
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

// 创建 SSD1306 对象
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

/**
 * @brief 在 OLED 上显示指定文本
 * @param message 要显示的字符串内容
 */
void displayMessage(const char *message) {
  display.clearDisplay();              // 清空屏幕缓冲区
  display.setTextSize(1);              // 设置字体大小
  display.setTextColor(SSD1306_WHITE); // 设置文字颜色
  display.setCursor(0, 0);             // 设置光标坐标
  display.println(message);            // 写入内容
  display.display();                   // 将缓冲区内容输出到屏幕
}

void setup() {
  Serial.begin(115200);

  // 初始化 I2C (SDA=21, SCL=22)
  Wire.begin(21, 22);

  // 初始化显示屏
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println(F("SSD1306 初始化失败"));
    for (;;)
      ;
  }

  // 调用封装好的函数
  displayMessage("Hello World!");
}

void loop() {
  // 可以在这里通过 displayMessage 显示其他内容，例如循环计数
}