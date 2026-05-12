# RGB Light Control

Este projeto é um exemplo simples de controle de um LED RGB utilizando um Arduino Uno R3. O código alterna entre as cores primárias (Vermelho, Verde e Azul) e gera cores aleatórias.

## Hardware Necessário

| Item | Quantidade | Observação |
| :--- | :---: | :--- |
| Arduino Uno R3 | 1 | Placa principal |
| LED RGB | 1 | Cátodo Comum |
| Resistores | 3 | Recomendado 220 ohms |
| Protoboard | 1 | Para montagem do circuito |
| Jumpers | q.s. | Para conexões elétricas |

## Pinagem

| Cor | Pino Arduino | Tipo de Pino |
| :--- | :---: | :--- |
| Vermelho (Red) | 5 | PWM |
| Verde (Green) | 4 | PWM |
| Azul (Blue) | 3 | PWM |

## Como Funciona
O programa executa as seguintes etapas em loop:
1. Acende a cor Vermelha por 500ms.
2. Acende a cor Verde por 500ms.
3. Acende a cor Azul por 500ms.
4. Gera e exibe uma cor aleatória por 500ms.

## Instalação e Uso
1. Clone este repositório.
2. Abra o projeto no PlatformIO (VS Code).
3. Conecte seu Arduino Uno R3.
4. Compile e faça o upload do código (Build -> Upload).

