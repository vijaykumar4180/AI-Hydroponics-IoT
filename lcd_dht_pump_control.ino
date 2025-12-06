
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27,16,2);
#include <DHT.h>
int dhtpin = D5;
DHT dht11(dhtpin,DHT11);
int pump1 = D3;
int pump2 = D0;
int led = D6;
String inst ="";

void setup() {
  Serial.begin(9600);
  dht11.begin();
  lcd.init();
  lcd.backlight();
  pinMode(pump1,OUTPUT);
  pinMode(pump2,OUTPUT);
  pinMode(led,OUTPUT);
  digitalWrite(pump1,HIGH);
  digitalWrite(pump2,HIGH);
  digitalWrite(led,HIGH);
}

void loop() {
  float humi = dht11.readHumidity();
  float temp = dht11.readTemperature();
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Humi: ");
  lcd.print(humi);
  lcd.print(" %  ");
  lcd.setCursor(0, 1);
  lcd.print("Temp: ");
  lcd.print(temp);

  if(Serial.available()>0){
    char c = Serial.read();
    if(c =='1') digitalWrite(pump1,LOW);
    else if(c =='2') digitalWrite(pump1,HIGH);
    else if(c =='3') digitalWrite(pump2,LOW);
    else if(c =='4') digitalWrite(pump2,HIGH);
    else if(c =='5') digitalWrite(led,LOW);
    else if(c =='6') digitalWrite(led,HIGH);
  }

  Serial.println("humi:"+String(humi)+" "+"temp:"+String(temp));
  delay(1000);
}
