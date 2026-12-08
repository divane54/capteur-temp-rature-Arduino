// Projet : Capteur de temperature Arduino
// Auteur : Divane Tchameube Tchouankam
// Materiel : Arduino Uno et capteur LM35

const int capteur = A0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  // Lecture du capteur
  int valeur = analogRead(capteur);

  // Conversion en tension
  float tension = valeur * (5.0 / 1024.0);

  // Conversion en degres Celsius
  float temperature = tension * 100.0;

  // Affichage de la temperature
  Serial.print("Temperature : ");
  Serial.print(temperature);
  Serial.println(" °C");

  // Alerte en cas de temperature elevee
  if (temperature > 30.0) {
    Serial.println("Attention : temperature elevee !");
  }

  delay(1000);
}
