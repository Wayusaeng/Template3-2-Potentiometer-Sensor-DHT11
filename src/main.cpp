#include <Arduino.h>

// กำหนดขาพิน
const int potPin = A0;  // 
const int ledPin = 2;  // 

void setup() {
  // เริ่มต้น Serial Monitor
  Serial.begin(115200);
  
  // กำหนดขา LED เป็น Output
  pinMode(ledPin, OUTPUT);
  
  Serial.println("Starting PWM LED Control...");
}

void loop() {
  // 1. อ่านค่าอนาล็อก (ESP32 ปกติจะได้ค่า 0 - 4095)
  int rawValue = analogRead(potPin);

  // 2. แปลงย่านข้อมูล (Mapping)
  int pwmValue = map(rawValue, 0, 4095, 0, 255);

  // 3. ส่งสัญญาณ PWM ไปคุมความสว่าง LED
  analogWrite(ledPin, pwmValue);

  // --- ส่วนแสดงผล Monitor (Optional) ---
  Serial.print("Raw Value (0-4095): ");
  Serial.print(rawValue);
  Serial.print("  =>  PWM Value (0-255): ");
  Serial.println(pwmValue);

  delay(50); // หน่วงเวลาเล็กน้อยเพื่อให้ระบบทำงานนิ่งขึ้น
}