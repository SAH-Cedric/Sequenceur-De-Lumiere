int ledPin[]={7, 8, 9, 10, 11, 12, 13}; //Tableau de LED numeros des broches
int waitTime=200;//Pause entre les changements
/*int ledPin2=8;
int ledPin3=9;
int ledPin4=10;
int ledPin5=11;
int ledPin6=12;
int ledPin7=13;*/
void setup() {
  for(int i=0; i<7; i++)
    pinMode(ledPin[i], OUTPUT);//Toutes les broches du tableau comme sorties
}

void loop() {
  for(int i=0; i<7; i++){
    digitalWrite(ledPin[i], HIGH); //Element du tableau au niveau haut
    delay (waitTime);
    digitalWrite(ledPin[i], LOW); //Element du tableau au niveau bas

}
}
