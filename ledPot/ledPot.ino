int potPin=A0;
int led=D0;
int pot_deger=0;
int abc=0;
void setup () {
 pinMode (potPin, INPUT);
 pinMode (led, OUTPUT) ;
}

void loop() {
pot_deger=analogRead(potPin);
abc=map (pot_deger, 0,4095,0,255);
analogWrite(led,abc);
delay(10);
}

