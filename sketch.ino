void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  Serial.println("Welcome IoT Developer!");
}

void loop() {
  // put your main code here, to run repeatedly:
  delay(2000); // this speeds up the simulation
  Serial.println("This is another loop");
}
