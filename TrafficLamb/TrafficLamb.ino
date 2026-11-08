int ledR=D0;
int ledY=D1;
int ledG=D4;

void setup() {
  pinMode (ledR, OUTPUT);
  pinMode (ledY, OUTPUT);
  pinMode (ledG, OUTPUT);
}

void loop() {
    digitalWrite(ledR, HIGH);
    delay(5000);
    digitalWrite(ledR, LOW);
    delay(1000);

    digitalWrite(ledY, HIGH);
    delay(1000);
    digitalWrite(ledY, LOW);
    delay(1000);

    digitalWrite(ledG, HIGH);
    delay(4000);
    digitalWrite(ledG, LOW);
    delay(1000);

    digitalWrite(ledY, HIGH);
    delay(1000);
    digitalWrite(ledY, LOW);
    delay(1000);


}
