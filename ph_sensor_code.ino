
#define SensorPin A0

void setup() {
  Serial.begin(9600);
  Serial.println("CORRECT pH Scale - 7=Neutral, <7=Acidic, >7=Alkaline");
}

void loop() {
  int rawValue = 0;
  for (int i = 0; i < 10; i++) {
    rawValue += analogRead(SensorPin);
    delay(10);
  }
  rawValue /= 10;

  float voltage = rawValue * (5.0 / 1024.0);

  float acidicValue = 15.0 - (voltage * 3.0);
  float alkalineValue = (rawValue * 0.01);

  float finalValue;
  if (acidicValue < 7.0) finalValue = acidicValue;
  else if (alkalineValue > 7.0) finalValue = alkalineValue;
  else finalValue = (acidicValue + alkalineValue) / 2.0;

  finalValue = finalValue + 6.0 + ((2.5 -voltage)*3.0)-2.0;

  Serial.print("Raw: ");
  Serial.print(rawValue);
  Serial.print(" | Final pH: ");
  Serial.print(finalValue, 1);

  if (finalValue < 6.2) Serial.println(" --> LEMON WATER (ACIDIC)");
  else if (finalValue > 7.2) Serial.println(" --> DETERGENT (ALKALINE)");
  else if (finalValue > 6.3 || finalValue < 6.7) Serial.println(" --> NORMAL/SALT WATER (NEUTRAL)");

  delay(2000);
}
