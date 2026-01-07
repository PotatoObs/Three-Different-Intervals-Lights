int pin1 = 8;
int pin2 = 12;
int pin3 = 13;

// Mencatat waktu terakhir lampu berubah status
unsigned long waktuLalu1 = 0;
unsigned long waktuLalu2 = 0;
unsigned long waktuLalu3 = 0;

// Status lampu saat ini (mati/nyala), secara default statusnya LOW
bool status1 = LOW;
bool status2 = LOW;
bool status3 = LOW;

void setup() {
  // put your setup code here, to run once:
  //setup pin sebelum digunakan
  pinMode(pin1, OUTPUT);
  pinMode(pin2, OUTPUT);
  pinMode(pin3, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  //ambil waktu sekarang yang dihitung semenjak arduino menyala
  unsigned long waktuSekarang = millis();

  //Logic untuk pin1 (kecepatan lambat - 1000ms)
  if(waktuSekarang - waktuLalu1 >= 1000) {
    waktuLalu1 = waktuSekarang; // set waktuLalu1 sama dengan waktu sekarang
    status1 = !status1; // Membolak-balikkan status lampu menyala -> mati -> menyala dst.
    digitalWrite(pin1, status1); //set status pin1
  }

  //Logic untuk pin2 (kecepatan sedang - 500ms)
  if(waktuSekarang - waktuLalu2 >= 500) {
    waktuLalu2 = waktuSekarang; // set waktuLalu1 sama dengan waktu sekarang
    status2 = !status2; // Membolak-balikkan status lampu menyala -> mati -> menyala dst.
    digitalWrite(pin2, status2); //set status pin1
  }

  //Logic untuk pin3 (kecepatan cepat - 100ms)
  if(waktuSekarang - waktuLalu3 >= 100) {
    waktuLalu3 = waktuSekarang; // set waktuLalu1 sama dengan waktu sekarang
    status3 = !status3; // Membolak-balikkan status lampu menyala -> mati -> menyala dst.
    digitalWrite(pin3, status3); //set status pin1
  }
}
