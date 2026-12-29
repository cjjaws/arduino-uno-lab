int whiteLED = 4;
float pi = 3.14;
int dit = 210;
int dah = 500;
int seperate = 1500;

void setup() {
  // put your setup code here, to run once:
  pinMode(whiteLED,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(whiteLED,HIGH);
  delay(dit);
  digitalWrite(whiteLED,LOW);
  delay(dit);

  digitalWrite(whiteLED,HIGH);
  delay(dit);
  digitalWrite(whiteLED,LOW);
  delay(dit);

  digitalWrite(whiteLED,HIGH);
  delay(dit);
  digitalWrite(whiteLED,LOW);
  delay(dah);

  digitalWrite(whiteLED,HIGH);
  delay(dah);
  digitalWrite(whiteLED,LOW);
  delay(dah);

  digitalWrite(whiteLED,HIGH);
  delay(dah);
  digitalWrite(whiteLED,LOW);
  delay(dah);

  digitalWrite(whiteLED,HIGH);
  delay(dah);
  digitalWrite(whiteLED,LOW);
  delay(dah);

  digitalWrite(whiteLED,HIGH);
  delay(dit);
  digitalWrite(whiteLED,LOW);
  delay(dit);

  digitalWrite(whiteLED,HIGH);
  delay(dit);
  digitalWrite(whiteLED,LOW);
  delay(dit);

  digitalWrite(whiteLED,HIGH);
  delay(dit);
  digitalWrite(whiteLED,LOW);
  delay(seperate);
}
