#include <LiquidCrystal.h>

 LiquidCrystal lcd(2,3,4,5,6,7);

const int trigPin = 11;
const int echoPin = 10;

long tempo;
int distancia;
int limite = 600;


void setup(){
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  Serial.begin(9600);
  lcd.begin(16,2);
}


void loop(){
  distancia = calculoDistancia();
  
  if(distancia <= limite){
	lcd.print("Limite!!");
    lcd.print(" ");
    lcd.print(distancia);
  	lcd.print("cm");
  	lcd.print(".");
  	delay(500);
  	lcd.clear();
  }else{
  lcd.print(distancia);
  lcd.print("cm");
  lcd.print(".");
  delay(500);
  lcd.clear();
  };
  
}

int calculoDistancia(){
  
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  tempo = pulseIn(echoPin, HIGH);
  distancia = tempo*0.034/2;
  return distancia;
    
  }