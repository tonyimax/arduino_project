void setup() {
  pinMode(13, OUTPUT);  // 设置8号引脚为输出模式
}

void loop() {
  digitalWrite(13, HIGH);  // 点亮LED
  delay(1000);           // 等待1秒
  digitalWrite(13, LOW);   // 熄灭LED
  delay(1000);           // 等待1秒
}