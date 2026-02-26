
const int thermistorPin = A0;      
const float fixedResistor = 10000;
const float Vcc = 5.0;             
void setup() {
  Serial.begin(9600);
}

void loop() {
  int analogValue = analogRead(thermistorPin);
  
  float voltage = analogValue * (Vcc / 1023.0);

  float thermistorResistance = (Vcc * fixedResistor / voltage) - fixedResistor;

  float temperatureC = (thermistorResistance - 10000) / 100 + 25; 
  
  Serial.print("Analog Value: ");
  Serial.print(analogValue);
  Serial.print(" | Resistance: ");
  Serial.print(thermistorResistance);
  Serial.print(" Ohms");
  Serial.print(" | Temperature: ");
  Serial.print(temperatureC);
  Serial.println(" °C");

  delay(1000);
}
