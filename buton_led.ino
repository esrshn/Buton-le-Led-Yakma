#define Buton 8
#define Led 10
int buton_durum = 0;


void setup() {

pinMode(Buton, INPUT);
pinMode(Led, OUTPUT);


}

void loop() {
 
 buton_durum = digitalRead(Buton);
 if(buton_durum == 1){
  digitalWrite(Led, HIGH);

 }
 else {
  digitalWrite(Led, LOW);
 }

}
