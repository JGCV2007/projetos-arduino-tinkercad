#include <LiquidCrystal.h>

 LiquidCrystal lcd(2,3,4,5,6,7);

const int trigPin = 11;
const int echoPin = 10;
int led = 9;
int led01 = 12;
int led02 = 13;

float distancia;

void setup()
{
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(led, OUTPUT);
  pinMode(led01, OUTPUT);
  pinMode(led02, OUTPUT);
  Serial.begin(9600);
  lcd.begin(16,2);
}

void loop(){
  
  if(distancia < 100){
	digitalWrite(led, HIGH);  
  }else{digitalWrite(led, LOW);}
  
   if(distancia < 200){
	digitalWrite(led01, HIGH);  
  }else{digitalWrite(led01, LOW);}
  
   if(distancia < 300){
	digitalWrite(led02, HIGH);  
  }else{digitalWrite(led02, LOW);}
  
  digitalWrite(trigPin, LOW);
  delay(005);
  digitalWrite(trigPin, HIGH);
  delay(0010);
  digitalWrite(trigPin, LOW);
 
  distancia = pulseIn (echoPin , HIGH);
  distancia = distancia/58;
  Serial.println(distancia);
  lcd.print(distancia);
  lcd.print("cm");
 
  delay(500);
  lcd.clear();
}









