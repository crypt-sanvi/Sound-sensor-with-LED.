int sound = 9;
int LED = 13;

void setup() {
  // put your setup code here, to run once:
  pinMode (sound, INPUT);
  pinMode (LED, OUTPUT);
  Serial.begin (9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int a = digitalRead(sound);
  if (a==HIGH){
    digitalWrite(LED, HIGH);
  }
  else {
    digitalWrite(LED, LOW);
  }
}
