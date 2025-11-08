#include <LiquidCrystal.h>
const int pH = A0;
const int DO = A1;
const int Sal = A2;
const int CamTrig = A3;
const int PIR = A4;
const int Temp = A5;
const int Vib = 9;
const int LED = 10;
LiquidCrystal lcd(6,7,2,3,4,5);
int pH_val = 0;
int DO_val = 0;
int Sal_val = 0;
int Cam_trig = 0;
int PIR_trig = 0;
int Temp_val = 0;

float pH_map = 0.0;
float DO_map = 0.0;
float Sal_map = 0.0;
float Temp_map = 0.0;

void setup()
{
  lcd.begin(16,2);
  lcd.setCursor(0,0);
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
}

void loop()
{
  pH_val = analogRead(pH);
  pH_map = map(pH_val, 0, 1023, 0, 140)/10.0;
  DO_map = map(pH_val, 0, 1023, 0, 200)/10.0;
  Sal_map = map(pH_val, 0, 1023, 0, 350);
  Temp_map = (Temp_val*5.0*100.0)/1024.0;
  DO_val = analogRead(DO);
  Sal_val = analogRead(Sal);
  Cam_trig = analogRead(CamTrig);
  PIR_trig = analogRead(PIR);
  Temp_val = analogRead(Temp);
  lcd.setCursor(0,0);
  lcd.print("pH Value : ");
  lcd.setCursor(0,1);
  lcd.print(pH_map);
  delay(5000);
  lcd.setCursor(0,0);
  lcd.print("DO Value : ");
  lcd.setCursor(0,1);
  lcd.print(DO_map);
  delay(5000);
  lcd.setCursor(0,0);
  lcd.print("Sal Value : ");
  lcd.setCursor(0,1);
  lcd.print(Sal_map);
  delay(5000);
  lcd.setCursor(0,0);
  lcd.print("Temp Value : ");
  lcd.setCursor(0,1);
  lcd.print(Temp_map);
  delay(5000);
}