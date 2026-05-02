
const int a = 2, b = 3 , c =4, d =5, e = 6, f = 7, g =8;
const int L1=9, L2=10, L3 = 11;


void setup() {
 pinMode(a, OUTPUT);
 pinMode(b,OUTPUT);
 pinMode(c,OUTPUT);
 pinMode(d,OUTPUT);
 pinMode(e,OUTPUT);
 pinMode(f,OUTPUT);
 pinMode(g,OUTPUT);

  pinMode(L1,OUTPUT);
  pinMode(L2,OUTPUT);
  pinMode(L3,OUTPUT);
}


void loop() {
  Tampil(3);
  digitalWrite(L1,HIGH);
  digitalWrite(L2,LOW);
  digitalWrite (L3,LOW);
  delay(100);

  Tampil(1);
  digitalWrite(L1,LOW); // 7 segment ke-2 yang on
  digitalWrite(L2,HIGH);
  digitalWrite (L3,LOW);
  delay(100);
}
  void Tampil (int Angka)
  {
    switch (Angka) {
      case 0 : {
       digitalWrite(a, HIGH);
       digitalWrite(b, HIGH);
       digitalWrite(c, HIGH);
       digitalWrite(d, HIGH);
       digitalWrite(e, HIGH);
       digitalWrite(f, HIGH);
       digitalWrite(g, LOW);
       break;
      }
case 1 : {
       digitalWrite(a, LOW);
       digitalWrite(b, HIGH);
       digitalWrite(c, HIGH);
       digitalWrite(d, HIGH);
       digitalWrite(e, HIGH);
       digitalWrite(f, HIGH);
       digitalWrite(g, LOW);
       break;
       }
       case 2 : {
       digitalWrite(a, HIGH);
       digitalWrite(b, HIGH);
       digitalWrite(c, LOW);
       digitalWrite(d, HIGH);
       digitalWrite(e, HIGH);
       digitalWrite(f, LOW);
       digitalWrite(g, HIGH);
       break;
       }

       case 3 : {
       digitalWrite(a, HIGH);
       digitalWrite(b, HIGH);
       digitalWrite(c, HIGH);
       digitalWrite(d, LOW);
       digitalWrite(e, LOW);
       digitalWrite(f, HIGH);
       digitalWrite(g, HIGH);
       break;
       }
    }
  }
