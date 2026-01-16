#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

const int butn1 = 2;
const int butn2 = 3;
const int butn3 = 4;
const int butn4 = 5;
const int butn5 = 6;
const int butn6 = 7;
const int butn7 = 8;
int num1 = 0;
int num2 = 0;
int num3 = 0;
int num4 = 0;
int secnumb = 0;
int solut;


void setup(){

Serial.begin(9600);

lcd.init();
lcd.clear();
lcd.backlight();
lcd.setCursor(0, 0);


pinMode(butn1, INPUT_PULLUP);
pinMode(butn2, INPUT_PULLUP);
pinMode(butn3, INPUT_PULLUP);
pinMode(butn4, INPUT_PULLUP);
pinMode(butn5, INPUT_PULLUP);
pinMode(butn6, INPUT_PULLUP);
pinMode(butn7, INPUT_PULLUP);


}
void loop(){
if(digitalRead(butn1)==LOW){
    lcd.print("1");
    num1 = 1; 
    secnumb = 1;
    delay(300);
    
   

}
if(digitalRead(butn2)==LOW){
    lcd.print("2");
    num2 = 2;
    secnumb = 2;
    delay(300); 
    
}
if(digitalRead(butn3)==LOW){
    lcd.print("3");
    num3 = 3;
    secnumb = 3;
    delay(300); 
    
}
if(digitalRead(butn4)==LOW){
    lcd.print("4");
    num4 = 4;
    secnumb = 4;
    delay(300); 
    
}
if(digitalRead(butn5)==LOW){
    lcd.print("=");
    solut = num1+num2+num3+num4+secnumb;
    lcd.print(solut); 
    delay(300); 
}
if(digitalRead(butn6)==LOW){
    lcd.print("+");
    secnumb = 0;
    delay(300); 
}
if(digitalRead(butn7)==LOW){
    lcd.clear();
     num1 = 0;
     num2 = 0;
     num3 = 0;
     num4 = 0;
     secnumb = 0;
    delay(300); 
}
if(num1 == 1 && secnumb == 1){
     solut = num1*2;
}
if(num2 == 2 && secnumb == 2){
    solut = num2*2;
}
if(num3 == 3 && secnumb == 3){
    solut = num3*2;
}
if(num4 == 4 && secnumb == 4){
    solut = num4*2;
}




}
