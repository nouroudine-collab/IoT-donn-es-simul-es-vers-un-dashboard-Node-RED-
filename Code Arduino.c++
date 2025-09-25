const int sensorPin = A0;  // Broche du capteur TMP36
const int ledPin = 13;     // Broche de la LED 

void setup() {
  Serial.begin(9600);    
  pinMode(ledPin, OUTPUT); // Configure la LED comme sortie
}

void loop() {
  // Lecture de la valeur analogique du capteur
  int sensorValue = analogRead(sensorPin);
  
  // Conversion en tension (0-5V)
  float voltage = sensorValue * (5.0 / 1023.0);
  
  // Conversion en température Celsius (formule pour TMP36)
  float temperature = (voltage - 0.5) * 100.0;
  
  Serial.print("temperature: ");
  Serial.print(temperature);
  Serial.println(" C");
  
  
  if (temperature > 30.0) {
    digitalWrite(ledPin, HIGH);  
    Serial.println("ALERTE: Temperature elevee!");
  } else {
    digitalWrite(ledPin, LOW);   // Éteint la LED
  }
  
  delay(1000);  // Attente de 1 seconde
}