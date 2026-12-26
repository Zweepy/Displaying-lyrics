#include<LCD-I2C.h>
#include<Wire.h>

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

 
 lcd.clear();
 lcd.setCursor(0,0);
 lcd.print("We were too");
 delay(1000);
 
 lcd.setCursor(0,1);
 lcd.print("close");
 delay(1000);

 lcd.clear();
 lcd.setCursor(0,0);
 lcd.print("to the stars");
 delay(1200);
 

 lcd.setCursor(0,1);
 lcd.print("I never knew");
 delay(2000);

 lcd.clear();
 lcd.setCursor(0,0);
 lcd.print("somebody like");
 delay(1500);

 lcd.setCursor(0,1);
 lcd.print("you, somebody");
 delay(2000);

 lcd.clear();
 lcd.setCursor(0,0);
 lcd.print("falling just");
 delay(2000);

 lcd.setCursor(0,1);
 lcd.print("as hard");
 delay(2000);

 lcd.clear();
 lcd.setCursor(0,0);
 lcd.print("I'd rather");
 delay(1000);

 
 lcd.setCursor(0,1);
 lcd.print("lose somebody");
 delay(1000);

 lcd.clear();
 lcd.setCursor(0,0);
 lcd.print("than use");
 delay(1000); 

 lcd.setCursor(0,1);
 lcd.print("somebody");
 delay(1500); 

 lcd.clear();
 lcd.setCursor(0,0);
 lcd.print("Maybe it's");
 delay(1700);

 lcd.setCursor(0,0);
 lcd.print("a blessing");
 delay(1900);

 lcd.setCursor(0,1);
 lcd.print("in disguise");
 delay(1700); 
 }
 
