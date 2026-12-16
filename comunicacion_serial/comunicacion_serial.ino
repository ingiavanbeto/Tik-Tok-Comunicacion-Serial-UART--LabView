int i = 0;
void setup() {
  Serial.begin(115200);
}

void loop() {
  Serial.println(i);
  i++;
  delay(1000);
  if(i>=10)
  i = 0;
}
