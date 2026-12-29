#include <Servo.h>
#include <Keypad.h>

const byte padrao = 5;
char senha [padrao]= {'*','5','6','2','7'};
char idt[padrao];
bool igual = false;

const byte rows = 4;
const byte coluns = 4;
int ledRed = 11;
int ledGreen = 12;
Servo servo;

char rowcols[rows][coluns] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

byte rowPins [rows] = {9,8,7,6};
byte colunsPins [coluns] = {5,4,3,2};

Keypad customKeypad = Keypad(makeKeymap(rowcols),rowPins,colunsPins,rows,coluns);

void setup(){
  
  Serial.begin(9600);
  pinMode(ledRed, OUTPUT);
  pinMode(ledGreen, OUTPUT);
  
  
 
}

void loop(){
  char leitura_teclado = customKeypad.getKey();
	digitalWrite(ledRed, HIGH); 
 	
    if(leitura_teclado){
	Serial.print(leitura_teclado);
     
    for(int i = 0;i<padrao; i++){
      idt[i] = leitura_teclado;
      
  	}
 }
  
   for(int i = 0; i < padrao; i++){
    if(idt[i] != senha[i]){
    	igual = false;
    }else{igual = true;}
  }
  
  if(igual == true){
    
  digitalWrite(ledGreen, HIGH);
  digitalWrite(ledRed, LOW);
  servo.attach(10);
  } 
}