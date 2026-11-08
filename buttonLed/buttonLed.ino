#define ledR D0
//#define ledY D1
//#define ledG D4
#define button D9

void setup(){
  pinMode(ledR, OUTPUT);
  pinMode(button, INPUT);
}

void loop(){
  if(digitalRead(button)==1){
    digitalWrite(ledR, LOW);
  }else {
    digitalWrite(ledR, HIGH);
  }
}