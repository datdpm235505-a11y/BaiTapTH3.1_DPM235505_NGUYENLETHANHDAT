void setup() {
  // Khởi tạo giao tiếp nối tiếp tại 9600 bit mỗi giây
  Serial.begin(9600);
}

void loop() {
  int sensorValue = analogRead(A0);  // Đọc ngõ ra tại chân A0
  Serial.println(sensorValue);       // In giá trị đọc được
  delay(1);                          // Tạo trễ để giá trị đọc ổn định
}
