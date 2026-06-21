char incoming_value = 0;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(13, OUTPUT);
  digitalWrite(13, HIGH);

}

void loop() {
  // put your main code here, to run repeatedly:
  if(Serial.available() > 0){
    incoming_value=Serial.read();
    Serial.print(incoming_value);
    Serial.print("\n");

  if(incoming_value == '1')
    digitalWrite(13, HIGH);
  if(incoming_value == '2')
    digitalWrite(13, LOW);
  }

}
