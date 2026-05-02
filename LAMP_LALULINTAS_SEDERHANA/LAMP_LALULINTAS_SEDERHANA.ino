void setup() {
  // put your setup code here, to run once:
pinMode(2,INPUT_PULLUP);
pinMode(3,INPUT_PULLUP);
pinMode(4,OUTPUT);
pinMode(5,OUTPUT);
pinMode(6,OUTPUT);
}
void loop(){
 Merah();
 Tanya();
 Kuning();
 Tanya();
 Hijau();
 Tanya();


}

void Merah(void){
  digitalWrite(4,HIGH);
  delay(2000);
  digitalWrite(4,LOW);
}

void Tanya(void){
  if((digitalRead(2)==LOW&&digitalRead(3)==HIGH)||(digitalRead(2)==HIGH&&digitalRead(3)==LOW))
  { digitalWrite(5,HIGH);
  delay(1000);
  digitalWrite(5,LOW);
  digitalWrite(4,HIGH);
  delay(2000);
  digitalWrite(4,LOW);
}
}


void Kuning(void){
   digitalWrite(5,HIGH);
  delay(2000);
  digitalWrite(5,LOW);
}
void Hijau(void){
   digitalWrite(6,HIGH);
  delay(2000);
  digitalWrite(6,LOW);
}
