#define FAN 8
#define BUZZER 9

void setup() {
  Serial.begin(9600);
  pinMode(FAN, OUTPUT);
  pinMode(BUZZER, OUTPUT);
  Serial.println("temp,light,fan");
}

void loop() {
  float voltage = analogRead(A1) * 5.0 / 1023.0;
  float temp = (voltage - 0.5) * 100.0;
  int light = analogRead(A0);
  int fan = 0;

  if (temp > 30) fan = 1;
  digitalWrite(FAN, fan);

  if (temp > 38) tone(BUZZER, 1000);
  else noTone(BUZZER);

  Serial.print(temp); Serial.print(",");
  Serial.print(light); Serial.print(",");
  Serial.println(fan);
  delay(1000);
}