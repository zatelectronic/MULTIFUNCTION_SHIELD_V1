/*
 * MULTIFUNCTION SHIELD V1 - TESTE COMPLETO DA PLACA
 * ZAT ELECTRONIC - revisao R02 (2027) - em parceria com a JLCPCB
 *
 * Placa alvo: Arduino Uno R3 (ATmega328P)
 * Monitor serial: 9600 baud
 *
 * O que o teste faz:
 *  1. Ao ligar: varredura dos 4 LEDs + bipe curto + busca de dispositivos I2C
 *  2. Botao SW1..SW4 pressionado -> acende LED1..LED4 e bipa
 *  3. A cada 500 ms envia pela serial: potenciometro (A0), LDR (A1),
 *     estado dos botoes e das entradas D11/D12 do borne J1
 *
 * Todo o codigo e nao bloqueante (millis), sem delay() no loop.
 */

#include <Wire.h>

// ----- Mapa de pinos do shield -----
const uint8_t PINOS_LED[4]   = {2, 3, 4, 5};   // LED1 azul, LED2 vermelho, LED3 verde, LED4 amarelo
const uint8_t PINOS_BOTAO[4] = {6, 7, 8, 9};   // SW1..SW4 (pull-up 10k na placa: pressionado = LOW)
const uint8_t PINO_BUZZER    = 10;             // BZ1 buzzer ativo (via R11 220R)
const uint8_t PINO_POT       = A0;             // RV1 potenciometro 10k
const uint8_t PINO_LDR       = A1;             // R2 LDR com R1 10k para +5V
const uint8_t PINO_BORNE_D11 = 11;             // J1 pino 3
const uint8_t PINO_BORNE_D12 = 12;             // J1 pino 2

// ----- Tempos (ms) -----
const unsigned long PASSO_VARREDURA_MS = 150;  // tempo de cada LED na varredura inicial
const unsigned long BIPE_MS            = 80;   // duracao do bipe
const unsigned long RELATORIO_MS       = 500;  // intervalo do relatorio serial

// ----- Estado -----
uint8_t passoVarredura = 0;                    // 0..3 = LED aceso; 4 = varredura terminada
unsigned long tempoVarredura = 0;
unsigned long fimBipe = 0;
bool bipeAtivo = false;
bool botaoAnterior[4] = {false, false, false, false};
unsigned long tempoRelatorio = 0;

// Liga o buzzer por BIPE_MS sem bloquear o loop
void iniciarBipe() {
  digitalWrite(PINO_BUZZER, HIGH);
  fimBipe = millis() + BIPE_MS;
  bipeAtivo = true;
}

void atualizarBipe() {
  if (bipeAtivo && (long)(millis() - fimBipe) >= 0) {
    digitalWrite(PINO_BUZZER, LOW);
    bipeAtivo = false;
  }
}

// Procura dispositivos no barramento I2C (J2: A4 = SDA, A5 = SCL)
void buscarI2C() {
  uint8_t encontrados = 0;
  Serial.println(F("Busca I2C (J2):"));
  for (uint8_t endereco = 1; endereco < 127; endereco++) {
    Wire.beginTransmission(endereco);
    if (Wire.endTransmission() == 0) {
      Serial.print(F("  dispositivo em 0x"));
      if (endereco < 16) Serial.print('0');
      Serial.println(endereco, HEX);
      encontrados++;
    }
  }
  if (encontrados == 0) {
    Serial.println(F("  nenhum dispositivo (normal se J2 estiver vazio)"));
  }
}

// Varredura inicial dos LEDs, um passo por vez
void atualizarVarredura() {
  if (passoVarredura >= 4) return;
  if (millis() - tempoVarredura >= PASSO_VARREDURA_MS) {
    tempoVarredura = millis();
    digitalWrite(PINOS_LED[passoVarredura], LOW);
    passoVarredura++;
    if (passoVarredura < 4) {
      digitalWrite(PINOS_LED[passoVarredura], HIGH);
    } else {
      Serial.println(F("Varredura dos LEDs concluida. Pressione os botoes."));
    }
  }
}

// Botoes acendem o LED correspondente e bipam ao serem pressionados
void atualizarBotoes() {
  if (passoVarredura < 4) return;               // espera a varredura terminar
  for (uint8_t i = 0; i < 4; i++) {
    bool pressionado = (digitalRead(PINOS_BOTAO[i]) == LOW);
    digitalWrite(PINOS_LED[i], pressionado ? HIGH : LOW);
    if (pressionado && !botaoAnterior[i]) {
      iniciarBipe();
    }
    botaoAnterior[i] = pressionado;
  }
}

// Relatorio periodico pela serial
void atualizarRelatorio() {
  if (millis() - tempoRelatorio < RELATORIO_MS) return;
  tempoRelatorio = millis();

  int pot = analogRead(PINO_POT);
  int ldr = analogRead(PINO_LDR);   // mais luz = valor menor (LDR para GND, R1 para +5V)

  Serial.print(F("POT=")); Serial.print(pot);
  Serial.print(F("  LDR=")); Serial.print(ldr);
  Serial.print(F("  SW1..4="));
  for (uint8_t i = 0; i < 4; i++) {
    Serial.print(digitalRead(PINOS_BOTAO[i]) == LOW ? '1' : '0');
  }
  Serial.print(F("  D11=")); Serial.print(digitalRead(PINO_BORNE_D11));
  Serial.print(F("  D12=")); Serial.println(digitalRead(PINO_BORNE_D12));
}

void setup() {
  Serial.begin(9600);
  Serial.println();
  Serial.println(F("MULTIFUNCTION SHIELD V1 - teste completo (ZAT ELECTRONIC x JLCPCB)"));

  for (uint8_t i = 0; i < 4; i++) {
    pinMode(PINOS_LED[i], OUTPUT);
    digitalWrite(PINOS_LED[i], LOW);
    pinMode(PINOS_BOTAO[i], INPUT);             // pull-up externo de 10k na placa
  }
  pinMode(PINO_BUZZER, OUTPUT);
  digitalWrite(PINO_BUZZER, LOW);

  // Entradas do borne com pull-up interno: aberto = 1, ligado ao GND do borne = 0
  pinMode(PINO_BORNE_D11, INPUT_PULLUP);
  pinMode(PINO_BORNE_D12, INPUT_PULLUP);

  Wire.begin();
  buscarI2C();

  // Inicia a varredura dos LEDs e o bipe de boas-vindas
  digitalWrite(PINOS_LED[0], HIGH);
  tempoVarredura = millis();
  tempoRelatorio = millis();
  iniciarBipe();
}

void loop() {
  atualizarVarredura();
  atualizarBotoes();
  atualizarBipe();
  atualizarRelatorio();
}
