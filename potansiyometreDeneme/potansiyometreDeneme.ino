int potansiyometrePin = A0;
int potDeger = 0;

void setup() {

Serial.begin(9600);
Serial.println("Potansiyometrenin Değeri: ");
}

void loop() {

potDeger = analogRead(potansiyometrePin);
Serial.println(potDeger);
}