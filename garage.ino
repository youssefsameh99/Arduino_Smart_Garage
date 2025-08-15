#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Servo.h>
#include <string.h>
int Total = 6;
int Space;
#define LCD_ADDRESS 0x27
#define LCD_COLUMNS 20
#define LCD_ROWS 4
 int IR1 = 2;
int IR2 = 4;
int IR3 = 5;
int IR4 = 6;
int IR5 = 7;
int IR6 = 8;
int IR7 = 9;
int IR8 = 10;

Servo myservo1;
LiquidCrystal_I2C lcd(LCD_ADDRESS, LCD_COLUMNS, LCD_ROWS);
        

int flag1 = 0;
int flag2 = 0;
void setup() {
  

lcd.init();
  lcd.backlight();
lcd.setCursor (0,0);
lcd.print("     ARDUINO    ");
lcd.setCursor (0,1);
lcd.print(" PARKING SYSTEM ");
delay (500);
lcd.clear();  


pinMode(IR2, INPUT);
pinMode(IR3, INPUT);
pinMode(IR4, INPUT);
pinMode(IR5, INPUT);
pinMode(IR6, INPUT);
pinMode(IR7, INPUT);
pinMode(IR8, INPUT);
pinMode(IR1, INPUT);

myservo1.attach(3);
myservo1.write(100);
Space = Total;
}








void loop() {
  


if(digitalRead (IR1) == LOW && flag1==0)
{
    if(Space>0) 
    {flag1=1;
        if(flag2==0){myservo1.write(0); Space = Space-1;}
    }
    else{
         lcd.setCursor (0,0);
         lcd.print(" Sorry not Space ");  
         lcd.setCursor (0,1);
         lcd.print("    Available    "); 
         delay (1000);
         lcd.clear(); 
        }
}


if(digitalRead (IR2) == LOW && flag2==0 && Space < 6) 
    {flag2=1;
    if(flag1==0){myservo1.write(0); Space = Space+1;}
    }

   if(flag1==1 && flag2==1){
   delay (1000);
   myservo1.write(100);
  flag1=0, flag2=0;
}





String S1;

String S2;
String S3;
String S4;
String S5;
String S6;


if (digitalRead(IR3) == LOW) {
S1 = "Filled";
  }
if (digitalRead(IR3) == HIGH) {
    S1 = "Empty ";
  }


  if (digitalRead(IR4) == LOW) {
S2 = "Filled";
  }
if (digitalRead(IR4) == HIGH) {
    S2 = "Empty ";
  }

  if (digitalRead(IR5) == LOW) {
S3 = "Filled";
  }
if (digitalRead(IR5) == HIGH) {
    S3 = "Empty ";
  }



  if (digitalRead(IR6) == LOW) {
S4 = "Filled";
  }
if (digitalRead(IR6) == HIGH) {
    S4 = "Empty ";
  }



  if (digitalRead(IR7) == LOW) {
S5 = "Filled";
  }
if (digitalRead(IR7) == HIGH) {
    S5 = "Empty ";
  }



  if (digitalRead(IR8) == LOW) {
S6 = "Filled";
  }
if (digitalRead(IR8) == HIGH) {
    S6 = "Empty ";
  }





lcd.setCursor (0,0);
lcd.print("Left  Space: ");
lcd.print(Space);


lcd.setCursor (0,1);
lcd.print("S1 ");
lcd.print(S1);

lcd.setCursor (0,2);
lcd.print("S2 ");
lcd.print(S2);

lcd.setCursor (0,3);
lcd.print("S3 ");
lcd.print(S3);

lcd.setCursor (11,1);
lcd.print("S4 ");
lcd.print(S4);

lcd.setCursor (11,2);
lcd.print("S5 ");
lcd.print(S5);


lcd.setCursor (11,3);
lcd.print("S6 ");
lcd.print(S6);

}
