#include <LiquidCrystal.h>
const int rs = 8, en = 9, d4 = 10, d5 = 11, d6 = 12, d7 = 13;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

void setup() {
  pinMode(3,OUTPUT);
  lcd.begin(16, 2);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("WELCOME");
  delay(500);

}

void loop() {
  float t=analogRead(A0);
  t=(t/1024.0)*5.0;
  t=t*100;
  float s=analogRead(A1);
  s=(s/1024.0)*5.0;
  s=s*100;
  float w=analogRead(A2);
  w=(w/1024.0)*5.0;
  w=w*100;
  float m=analogRead(A3);
  m=(m/1024.0)*5.0;
  m=m*100;

  
  lcd.setCursor(0,0);
  lcd.print("T : ");
  lcd.print(t);
  delay(500);
  lcd.setCursor(8,0);
  lcd.print("S : ");
  lcd.print(s);
  delay(500);
  lcd.setCursor(0,1);
  lcd.print("W : ");
  lcd.print(w);
  delay(500);
  lcd.setCursor(8,1);
  lcd.print("M : ");
  lcd.print(m);
  delay(500);
  if(s>150 ){
    digitalWrite(3,HIGH);
  }
  else{
    digitalWrite(3,LOW);
  }
  if(t>50){
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("TEMP LVL HIGH");
    delay(500);
  }
  else{
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("TEMP LVL NORMAL");
    delay(500);
  }
  if(s>150){
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("SOIL LVL HIGH");
    delay(500);
  }
  else{
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("SOIL LVL NORMAL");
    delay(500);
  }
  if(w>150){
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("WATER LVL HIGH");
    delay(500);
  }
  else{
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("WATER LVL NORMAL");
    delay(500);
  }
  if(m>150){
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("MOIS LVL HIGH");
    delay(500);
  }
  else{
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("MOIS LVL NORMAL");
    delay(500);
  }
  lcd.clear();
  
}
