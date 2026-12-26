# Alarme de Presença (Arduino)

![Capa do projeto](capa.svg)


> Projeto que desenvolvi para o meu portfólio — sou o **Bruno Henrique da Silva Magalhães (BrunoxDev)**.
> Skill: **Arduino** · Nível: **básico**

## O que é

Alarme com sensor ultrassônico HC-SR04: se algo se aproxima a menos de 30 cm, buzzer e LED disparam.

## Como funciona

O sensor mede distância pelo tempo do eco do ultrassom; abaixo do limite, o Arduino aciona buzzer com bipes e LED piscando.

## Como rodar / montar

Monte: HC-SR04 TRIG no pino 7, ECHO no 6, buzzer no 8, LED no 13. Envie o .ino pela Arduino IDE.

## Habilidades desenvolvidas

Neste projeto, desenvolvi e pratiquei:

- Sensor ultrassônico HC-SR04 e medição de distância por tempo de eco
- Temporização com pulseIn()
- Saídas digitais (buzzer e LED) e lógica de limiar
