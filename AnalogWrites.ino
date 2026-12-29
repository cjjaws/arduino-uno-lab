int redLED = 9;
int low = 5;
int med = 100;
int high = 255;
int waitboi = 5000; 

void setup() {
  // put your setup code here, to run once:
  pinMode(redLED, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  analogWrite(redLED, low);
  delay(waitboi);
  analogWrite(redLED, med);
  delay(waitboi);
  analogWrite(redLED, high);
  delay(waitboi);
}
