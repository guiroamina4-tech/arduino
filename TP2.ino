#define LDRPIN A0  // Broche analogique connectée à la LDR

void setup() {
  Serial.begin(9600);
}

void loop() {
  int valeurLDR = analogRead(LDRPIN);  // lecture analogique (0 à 1023)

  // Conversion en pourcentage de luminosité
  float luminosite = map(valeurLDR, 0, 1023, 0, 100);

  Serial.print("Luminosité : ");
  Serial.print(luminosite);
  

  delay(1000); // 1 seconde entre les lectures
}
