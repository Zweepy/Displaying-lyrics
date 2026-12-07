#include<LCD-I2C.h>
#include<wire.h>

LCD_I2C lcd (0x27,16,2);

void setup() {
  // put your setup code here, to run once:
 Wire.begin();
 lcd.begin(&Wire);
 lcd.display();
 lcd.backlight();
}

void loop() {
  // put your main code here, to run repeatedly:
;

 lcd.clear();
 lcd.setCursor(0,0);
 lcd.print("What I've felt,");
 delay(3500);

 lcd.clear();
 lcd.setCursor(0,0);
 lcd.print("what I've known");
 delay(3000);

 
 lcd.setCursor(0,1);
 lcd.print("I take this key,");
 delay(2000);

 lcd.clear();
 lcd.setCursor(0,0);
 lcd.print("and I bury it");
 delay(2000);

 lcd.setCursor(0,1);
 lcd.print("in you");
 delay(1000);

 lcd.clear();
 lcd.setCursor(0,0);
 lcd.print("Because you're");
 delay(1200);
 
 lcd.setCursor(0,1);
 lcd.print("unforgiven too");
 delay(2000);
}
