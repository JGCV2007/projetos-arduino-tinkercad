#include <Servo.h>
#include <Keypad.h>

const byte TAMANHO = 5;
const char senha[TAMANHO] = {'*','5','6','2','7'};
char digitado[TAMANHO];
byte posicao = 0;

const byte LINHAS = 4;
const byte COLUNAS = 4;
const int ledRed = 11;
const int ledGreen = 12;
Servo servo;

char teclas[LINHAS][COLUNAS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

byte pinosLinhas[LINHAS] = {9,8,7,6};
byte pinosColunas[COLUNAS] = {5,4,3,2};

Keypad teclado = Keypad(makeKeymap(teclas), pinosLinhas, pinosColunas, LINHAS, COLUNAS);

void setup() {
  Serial.begin(9600);
  pinMode(ledRed, OUTPUT);
  pinMode(ledGreen, OUTPUT);
  digitalWrite(ledRed, HIGH);
  servo.attach(10);
  servo.write(0);  // fechado
  pedirSenha();
}

void loop() {
  char tecla = teclado.getKey();
  if (!tecla) return;

  Serial.print(tecla);  // mostra a tecla digitada
  digitado[posicao] = tecla;
  posicao++;

  if (posicao == TAMANHO) {
    if (memcmp(digitado, senha, TAMANHO) == 0) {
      Serial.println("\nSenha correta! Abrindo...");
      abrir();
    } else {
      Serial.println("\nSenha incorreta!");
    }
    posicao = 0;
    pedirSenha();
  }
}

void pedirSenha() {
  Serial.println("Digite a senha:");
}

void abrir() {
  digitalWrite(ledRed, LOW);
  digitalWrite(ledGreen, HIGH);
  servo.write(90);
  delay(3000);
  servo.write(0);
  digitalWrite(ledGreen, LOW);
  digitalWrite(ledRed, HIGH);
}
