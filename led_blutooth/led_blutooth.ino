const int led = 13;// définit la broche 13 comme sortie pour la LED

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600); //démarre la communication série à 9600 bauds
pinMode(led,OUTPUT);//définit la broche 13 comme sortie
}

void loop() {
  // put your main code here, to run repeatedly:
if(Serial.available() > 0){// vérifie si les données sont disponobles dans le tampon série
  int data = Serial.read();// lit les données reçues par le module Bluetooth
  if(data == '1'){ // verifie si la donnée egale à 1
   digitalWrite(led,HIGH); //alume la LED
}
if(data == '0'){// verifie si la donnée est égale à 0
   digitalWrite(led,LOW);// éteint la led
}
}
}
