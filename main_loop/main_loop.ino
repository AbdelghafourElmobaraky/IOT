#include "OneWire.h"
#include "DallasTemperature.h"
OneWire oneWire(25);                     // Pour utiliser une entite oneWire sur le port 23
DallasTemperature tempSensor(&oneWire);  // Cette entite est utilisee par le capteur

const int ledPin = 2;
void setup() {
  Serial.begin(9600);
  Serial.println("This message will only be displayed on start or reset.");
  delay(2 * 1000);

  pinMode(ledPin, OUTPUT);
  tempSensor.begin();
}

void loop() {
  int sensorValue;
  float t;

  digitalWrite(ledPin, HIGH);
  delay(1 * 1000);
  digitalWrite(ledPin, LOW);
  delay(1 * 1000);

  sensorValue = analogRead(33);
  Serial.println(sensorValue, DEC);

  tempSensor.requestTemperaturesByIndex(0);  // Le capteur 0 realise une acquisition
  // RMQ : on pourrait avoir plusieurs capteurs
  // sur le port oneWire !
  t = tempSensor.getTempCByIndex(0);  // On transfert le float qui correspond a
  // temp acquise
  Serial.print("Temperature: ");
  Serial.print(t);
  Serial.print(" C\n");
}
