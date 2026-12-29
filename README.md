# Projetos Arduino no Tinkercad

Projetos de eletrônica e programação desenvolvidos durante o curso de Desenvolvimento de Sistemas, simulados no Tinkercad com Arduino (C++).

## Projetos

| Projeto | Descrição | Componentes |
|---|---|---|
| [Sensor com LED e LCD](Sensor%20com%20Led%20e%20LCD) | Mede a distância, mostra no LCD e acende LEDs conforme a proximidade | Sensor ultrassônico, LCD 16x2, 3 LEDs |
| [Sensor ultrassônico com LCD](Sensor%20Ultass%C3%B4nico%20com%20LCD) | Mostra a distância no LCD, com aviso quando está dentro do limite | Sensor ultrassônico, LCD 16x2 |
| [Fechadura com teclado e micro servo](Fechadura%20com%20Teclado%20e%20Micro%20Servo) | Abre a fechadura quando a senha correta é digitada | Teclado 4x4, micro servo, 2 LEDs |

## Como funciona

### Sensor com LED e LCD
- Abaixo de 300 cm, acende um LED; abaixo de 200 cm, dois; abaixo de 100 cm, três.
- A distância em cm é calculada por `duração do pulso / 58`.

### Sensor ultrassônico com LCD
- A distância em cm é calculada por `tempo * 0.034 / 2`.
- O cálculo fica isolado na função `calculoDistancia()`.
- Quando a distância é menor ou igual ao limite, o LCD mostra `Limite!!`.

### Fechadura com teclado e micro servo
- O usuário digita uma senha de 5 caracteres.
- Se estiver correta, o LED verde acende, o servo abre e, após 3 segundos, fecha novamente.
- Caso contrário, a fechadura continua fechada, com o LED vermelho aceso.

## Como testar
1. Crie um circuito no [Tinkercad](https://www.tinkercad.com/) seguindo a imagem da pasta do projeto.
2. Cole o código do arquivo `.ino` no editor de código (modo Texto).
3. Clique em **Iniciar simulação**.

## Aprendizados
- Leitura de sensores e uso de `pulseIn()`
- Exibição de dados em LCD
- Entrada por teclado matricial e controle de servo motor
- Organização do código em funções
