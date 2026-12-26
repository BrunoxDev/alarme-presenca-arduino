// Alarme de presenca com HC-SR04
const int TRIG = 7, ECHO = 6, BUZZER = 8, LED = 13;
long distanciaCm() {
  digitalWrite(TRIG, LOW); delayMicroseconds(2);
  digitalWrite(TRIG, HIGH); delayMicroseconds(10); digitalWrite(TRIG, LOW);
  return pulseIn(ECHO, HIGH) / 58;
}
void setup() { pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT); pinMode(BUZZER, OUTPUT); pinMode(LED, OUTPUT); Serial.begin(9600); }
void loop() {
  long d = distanciaCm(); Serial.print(d); Serial.println(" cm");
  if (d > 0 && d < 30) { digitalWrite(LED, HIGH); tone(BUZZER, 1200, 150); delay(200); }
  else { digitalWrite(LED, LOW); noTone(BUZZER); delay(100); }
}
