<div align="center">

<img src="imagem_1.png" alt="MULTIFUNCTION SHIELD V1 — Vista Superior" width="800"/>

# MULTIFUNCTION SHIELD V1

**Shield multifuncional para Arduino Uno R3 com LEDs, botões, buzzer, potenciômetro, LDR, conector I2C e borne de terminais em uma única placa de expansão**

### 🤝 Projeto em parceria com a [JLCPCB](https://jlcpcb.com/pt/)

[![KiCad](https://img.shields.io/badge/KiCad-10-blue?logo=kicad&logoColor=white)](https://www.kicad.org/)
[![Compatível](https://img.shields.io/badge/Compat%C3%ADvel-Arduino%20Uno%20R3-teal)](.)
[![Versão](https://img.shields.io/badge/Vers%C3%A3o-V1%20R02%20%C2%B7%202027-orange)](#-histórico-de-revisões)
[![Status](https://img.shields.io/badge/Status-Finalizado-success)](#-arquivos-de-produção)
[![Gerber](https://img.shields.io/badge/Gerber-pronto%20para%20JLCPCB-426FB6)](production/)
[![Montagem](https://img.shields.io/badge/Montagem-100%25%20PTH-blueviolet)](.)
[![Parceria](https://img.shields.io/badge/Parceria-JLCPCB-1f6feb)](#-parceria-jlcpcb)
[![Fabricação](https://img.shields.io/badge/PCB%20fabricada%20pela-JLCPCB-426FB6)](https://jlcpcb.com/pt/)
[![ZAT ELECTRONIC](https://img.shields.io/badge/Feito%20por-ZAT%20ELECTRONIC-black)](https://zatelectronic.github.io)
[![Made in Brazil](https://img.shields.io/badge/Made%20in-Brazil%20%F0%9F%87%A7%F0%9F%87%B7-009c3b)](.)

</div>

---

## 📋 Índice

- [🤝 Parceria JLCPCB](#-parceria-jlcpcb)
- [Visão Geral](#visão-geral)
- [Renders 3D](#renders-3d)
- [Funcionalidades](#funcionalidades)
- [Mapa de Pinos](#mapa-de-pinos)
- [Especificações Técnicas](#especificações-técnicas)
- [Dados da PCB](#dados-da-pcb)
- [Lista de Materiais](#lista-de-materiais)
- [📦 Arquivos de Produção](#-arquivos-de-produção)
- [📘 Manual de Fabricação e Montagem](#-manual-de-fabricação-e-montagem)
- [🏭 Como Fabricar na JLCPCB](#-como-fabricar-na-jlcpcb)
- [Aplicações](#aplicações)
- [Notas de Projeto](#notas-de-projeto)
- [Estrutura do Repositório](#estrutura-do-repositório)
- [Como Usar](#como-usar)
  - [Instalação](#instalação)
  - [Exemplo — LEDs em sequência (sem delay)](#exemplo--leds-em-sequência-sem-delay)
  - [Exemplo — Leitura do potenciômetro e do LDR](#exemplo--leitura-do-potenciômetro-e-do-ldr)
  - [Exemplo — Botões com pull-up e buzzer](#exemplo--botões-com-pull-up-e-buzzer)
  - [Teste completo da placa](#teste-completo-da-placa)
- [📅 Histórico de Revisões](#-histórico-de-revisões)
- [Sobre](#sobre)

---

## 🤝 Parceria JLCPCB

<div align="center">

### ZAT ELECTRONIC × JLCPCB

**Do esquemático no KiCad à placa funcionando em cima do Arduino, com fabricação JLCPCB**

</div>

A **ZAT ELECTRONIC** tem o prazer de anunciar a parceria com a **[JLCPCB](https://jlcpcb.com/pt/)**, uma das maiores plataformas de fabricação de PCB e prototipagem do mundo, para o lançamento do **MULTIFUNCTION SHIELD V1**.

As placas deste projeto são **fabricadas pela JLCPCB**. O resultado será mostrado de ponta a ponta no canal: do arquivo Gerber saindo do KiCad até o shield montado e testado com o Arduino.

<table>
<tr>
<td width="50%" valign="top">

### 🎯 Por que a JLCPCB?

- 🏭 **Fabricação profissional** de PCB com qualidade industrial, também para quem está começando
- ⚡ **Do Gerber à cotação em minutos**: basta enviar o arquivo no site
- 🔧 **Ecossistema completo**: PCB, montagem SMT, EasyEDA, impressão 3D (JLC3DP) e usinagem CNC
- 🌎 **Atendimento em português** para a comunidade maker brasileira
- 🧪 **Ideal para projetos open source** como este: qualquer pessoa pode fabricar a mesma placa com os arquivos do repositório

</td>
<td width="50%" valign="top">

### 📦 O que a parceria entrega

- 🎬 **Vídeo completo no YouTube**: para que serve o shield, envio do Gerber e cotação no site da JLCPCB, montagem e testes com o Arduino
- ⚡ **Short no YouTube**: o shield funcionando em poucos segundos
- 💼 **LinkedIn**: os bastidores do projeto
- 📸 **Instagram**: Reels e posts da placa e da montagem
- 🐙 **GitHub**: projeto completo e aberto neste repositório
- 🖨️ **Logo da JLCPCB na serigrafia** da placa, ao lado do logo da ZAT

</td>
</tr>
</table>

### 🎬 Conteúdo da parceria

| Plataforma | Conteúdo | Status |
|------------|----------|--------|
| ▶️ YouTube — [@kennethzat](https://youtube.com/@kennethzat) | Vídeo completo: projeto, fabricação na JLCPCB, montagem e testes | 🔜 Em produção |
| ⚡ YouTube Shorts — [@kennethzat](https://youtube.com/@kennethzat) | O shield funcionando + cortes da placa e da montagem | 🔜 Em produção |
| 💼 LinkedIn — [kennethzat](https://linkedin.com/in/kennethzat) | Posts sobre o projeto | 🔜 Em breve |
| 📸 Instagram — [@ZATELECTRONIC](https://instagram.com/zatelectronic) | Reels e posts | 🔜 Em breve |
| 🐙 GitHub — [zatelectronic](https://github.com/zatelectronic) | Projeto completo: KiCad, Gerber, BOM, manual em PDF e programa de teste | ✅ Publicado |

> 🔗 **Quer fabricar a sua?** Faça sua cotação na **[JLCPCB](https://jlcpcb.com/pt/)** com os arquivos deste repositório. O passo a passo está em [Como Fabricar na JLCPCB](#-como-fabricar-na-jlcpcb).

### 🙏 Agradecimento

Meu muito obrigado à **JLCPCB** e à equipe de marketing em português pelo apoio a este projeto e pela confiança no trabalho da ZAT ELECTRONIC. Parcerias assim aproximam a fabricação profissional de PCB de estudantes, professores e makers do Brasil, e fazem projetos abertos como este chegarem a mais gente. 🇧🇷

<details>
<summary>🌎 <b>English summary</b></summary>

<br/>

**MULTIFUNCTION SHIELD V1** is an open-source Arduino Uno R3 shield designed by **ZAT ELECTRONIC** (Brazil) in KiCad 10, featuring 4 LEDs, 4 push buttons, a buzzer, a potentiometer, an LDR, an I2C header and a screw terminal block.

This project is made **in partnership with [JLCPCB](https://jlcpcb.com/)**: the boards are manufactured by JLCPCB, and the whole journey, from Gerber upload and online quote to assembly and testing, is shown on YouTube ([@kennethzat](https://youtube.com/@kennethzat)), LinkedIn and Instagram. Thank you, JLCPCB, for supporting open hardware and the Brazilian maker community!

</details>

---

## Visão Geral

O **MULTIFUNCTION SHIELD V1** é uma placa de expansão (shield) para **Arduino Uno R3**, projetada pela **ZAT ELECTRONIC** no **KiCad 10**. O shield encaixa direto nos conectores do Arduino e traz um conjunto completo de periféricos prontos para usar em aulas, prototipagem e experimentos com eletrônica e programação.

Em uma única placa estão: **4 LEDs coloridos**, **4 botões táteis**, **1 buzzer**, **1 potenciômetro**, **1 sensor LDR**, **1 conector I2C** (GND / VCC / SDA / SCL) e **1 borne de terminais**.

> 💡 Ideal para aulas, workshops, laboratórios maker e quem está começando em eletrônica e Arduino.

---

## Renders 3D

<div align="center">

<img src="imagem_1.png" alt="Vista Superior" width="700"/>

*Vista superior: LEDs coloridos, botões táteis, buzzer, potenciômetro e LDR*

<br/>

<img src="imagem_2.png" alt="Vista Isométrica Frontal" width="700"/>

*Vista isométrica frontal: pinagem do Arduino Uno R3 e conector I2C*

<br/>

<img src="imagem_3.png" alt="Vista Isométrica Traseira" width="700"/>

*Vista isométrica traseira: borne de terminais, pinos analógicos e digitais*

</div>

> 🖼️ Renders da revisão R02 (2027), com os logos ZAT ELECTRONIC e JLCPCB na serigrafia.

---

## Funcionalidades

- ✅ **4 LEDs 5 mm PTH**: azul (LED1), vermelho (LED2), verde (LED3) e amarelo (LED4)
- ✅ **4 botões táteis** (SW1–SW4) 6×6×5 mm PTH, com pull-up de 10 kΩ (pressionado = LOW)
- ✅ **1 buzzer ativo PTH** (BZ1) para sinalização sonora
- ✅ **1 potenciômetro 10 kΩ** (RV1) como entrada analógica ajustável
- ✅ **1 sensor LDR** (R2) para medir a luminosidade ambiente (divisor com R1 de 10 kΩ)
- ✅ **1 conector I2C** (J2, 4 pinos: GND / VCC / SDA / SCL) para displays, sensores e módulos I2C
- ✅ **1 borne de terminais KRE 3 vias** (J1: D11 / D12 / GND) para conexão externa por parafuso
- ✅ **Resistores de 220 Ω** (R7–R11) para os LEDs e o buzzer
- ✅ **Resistores de 10 kΩ** (R1, R3–R6) para o LDR e os botões
- ✅ **Encaixe direto** no Arduino Uno R3, sem solda no Arduino
- ✅ **100% PTH**: montagem manual simples, ótima para aprender a soldar
- ✅ **Made in Brazil** e logos **ZAT ELECTRONIC × JLCPCB** na serigrafia

---

## Mapa de Pinos

| Periférico | Pino Arduino | Descrição |
|------------|-------------|-----------|
| **LED1** (azul) | D2 | Saída digital |
| **LED2** (vermelho) | D3 | Saída digital (PWM) |
| **LED3** (verde) | D4 | Saída digital |
| **LED4** (amarelo) | D5 | Saída digital (PWM) |
| **SW1** (botão 1) | D6 | Entrada digital (LOW = pressionado) |
| **SW2** (botão 2) | D7 | Entrada digital (LOW = pressionado) |
| **SW3** (botão 3) | D8 | Entrada digital (LOW = pressionado) |
| **SW4** (botão 4) | D9 | Entrada digital (LOW = pressionado) |
| **BZ1** (buzzer) | D10 | Saída digital (PWM) |
| **RV1** (potenciômetro) | A0 | Entrada analógica |
| **R2** (LDR) | A1 | Entrada analógica |
| **J2 SDA** (I2C dados) | A4 (SDA) | Comunicação I2C |
| **J2 SCL** (I2C clock) | A5 (SCL) | Comunicação I2C |
| **J1** (borne) | D11 / D12 / GND | Terminal externo |

---

## Especificações Técnicas

| Parâmetro | Valor |
|-----------|-------|
| **Compatibilidade** | Arduino Uno R3 (encaixe direto) |
| **LEDs** | 4× 5 mm PTH: azul, vermelho, verde, amarelo |
| **Botões** | 4× táteis 6×6×5 mm PTH, pull-up 10 kΩ |
| **Buzzer** | 1× ativo PTH, 12 × 9,5 mm, passo 7,6 mm |
| **Potenciômetro** | 1× 10 kΩ PTH (Piher T-16H, horizontal) |
| **Sensor de luz** | 1× LDR 5 mm PTH |
| **Conector I2C** | 1× header 4 pinos 2,54 mm (GND / VCC / SDA / SCL) |
| **Borne de terminais** | 1× KRE 3 vias, passo 5,0 mm (D11 / D12 / GND) |
| **Resistores LEDs/buzzer** | 220 Ω: R7, R8, R9, R10, R11 |
| **Resistores pull-up / divisor** | 10 kΩ: R1 (LDR), R3, R4, R5, R6 (botões) |
| **Tensão de operação** | 5 V (alimentado pelo Arduino) |
| **Montagem** | 100% PTH (através de furo) |
| **Ferramenta de projeto** | KiCad 10 |
| **Versão** | V1 · revisão R02 · lançamento 2027 |

---

## Dados da PCB

| Parâmetro | Valor |
|-----------|-------|
| **Dimensões** | 68,53 × 53,30 mm (formato Arduino Uno) |
| **Camadas** | 2 (F.Cu / B.Cu) |
| **Material / espessura** | FR-4, 1,6 mm |
| **Vias** | Nenhuma |
| **Largura das trilhas** | 1,0 mm |
| **Trilhas** | 100 segmentos (85 na face inferior, 15 na superior) |
| **Plano de cobre** | Zona de GND nas duas faces (isolação 0,3 mm) |
| **Furos** | 90 metalizados (7 diâmetros) + 4 de fixação de 3,3 mm |
| **Componentes** | 24 (100% PTH) + 5 logos na serigrafia |
| **Pads** | 90 PTH · 0 SMD |
| **Serigrafia** | Somente na face superior: legendas + logos ZAT ELECTRONIC, JLCPCB, KiCad e OSHW |
| **Fabricação** | [JLCPCB](https://jlcpcb.com/pt/) |

---

## Lista de Materiais

| Ref | Componente | Valor / Cor | Encapsulamento |
|-----|-----------|------------|----------------|
| A1 | Barras para shield (empilháveis) | 1×10 + 1×8 + 1×8 + 1×6 | 2,54 mm (encaixe no Arduino Uno R3) |
| LED1 | LED 5 mm | Azul | PTH 5 mm |
| LED2 | LED 5 mm | Vermelho | PTH 5 mm |
| LED3 | LED 5 mm | Verde | PTH 5 mm |
| LED4 | LED 5 mm | Amarelo | PTH 5 mm |
| SW1–SW4 | Botão tátil | 6×6×5 mm | PTH |
| BZ1 | Buzzer | Ativo, 12 × 9,5 mm | PTH, passo 7,6 mm |
| RV1 | Potenciômetro | 10 kΩ | PTH, Piher T-16H horizontal |
| R2 | Sensor de luz (LDR) | LDR 5 mm | PTH vertical |
| J1 | Borne de terminais | D11 / D12 / GND | KRE 3 vias, 5,0 mm (DG306) |
| J2 | Conector I2C | GND / VCC / SDA / SCL | Header 4 pinos 2,54 mm |
| R7, R8, R9, R10, R11 | Resistor | 220 Ω | Axial DIN0204, passo 7,62 mm |
| R1, R3, R4, R5, R6 | Resistor | 10 kΩ | Axial DIN0204, passo 7,62 mm |

> 🧾 Lista completa em CSV: [`production/MULTIFUNCTION_SHIELD_V1_BOM_R02.csv`](production/MULTIFUNCTION_SHIELD_V1_BOM_R02.csv). Também é preciso um **Arduino Uno R3**.

---

## 📦 Arquivos de Produção

Tudo o que é preciso para fabricar e montar está na pasta [`production/`](production/):

| Arquivo | O que é |
|---------|---------|
| [`MULTIFUNCTION_SHIELD_V1__Arduino_UNO_R3_R02.zip`](production/MULTIFUNCTION_SHIELD_V1__Arduino_UNO_R3_R02.zip) | **Gerber + furação** prontos para enviar à JLCPCB (KiCad 10.0.8 + Fabrication Toolkit) |
| [`MULTIFUNCTION_SHIELD_V1_BOM_R02.csv`](production/MULTIFUNCTION_SHIELD_V1_BOM_R02.csv) | Lista de materiais (24 componentes) |
| [`MULTIFUNCTION_SHIELD_V1_Manual_Fabricacao_Montagem_R02.pdf`](production/MULTIFUNCTION_SHIELD_V1_Manual_Fabricacao_Montagem_R02.pdf) | Manual completo de fabricação e montagem |

<details>
<summary><b>Conteúdo do pacote Gerber</b></summary>

<br/>

| Arquivo | Camada |
|---------|--------|
| `-F_Cu.gtl` / `-B_Cu.gbl` | Cobre superior / inferior |
| `-F_Mask.gts` / `-B_Mask.gbs` | Máscara de solda superior / inferior |
| `-F_Silkscreen.gto` / `-B_Silkscreen.gbo` | Serigrafia superior / inferior (vazia) |
| `-F_Paste.gtp` / `-B_Paste.gbp` | Pasta de solda (vazias: não há SMD) |
| `-Edge_Cuts.gm1` | Contorno da placa |
| `-PTH.drl` / `-NPTH.drl` | Furação metalizada (90 furos) / não metalizada (4 furos) |
| `-PTH-drl_map.gbr` / `-NPTH-drl_map.gbr` | Mapas de furação |

</details>

---

## 📘 Manual de Fabricação e Montagem

O [**manual em PDF**](production/MULTIFUNCTION_SHIELD_V1_Manual_Fabricacao_Montagem_R02.pdf) (22 páginas) leva do arquivo Gerber à placa funcionando:

1. Visão geral e especificações
2. Os arquivos Gerber explicados, camada por camada, com a tabela de furos
3. Como pedir a placa na JLCPCB (passo a passo e opções recomendadas)
4. Lista de materiais e ferramentas
5. **Montagem em 10 passos**, com a posição de cada componente destacada na placa
6. Polaridade dos LEDs, do buzzer e dos conectores
7. Inspeção, testes com multímetro e primeiro teste com o Arduino
8. Solução de problemas

---

## 🏭 Como Fabricar na JLCPCB

Qualquer pessoa pode fabricar este shield com os arquivos deste repositório.

**1. Gerar os arquivos de fabricação no KiCad 10**

- Abra `MULTIFUNCTION_SHIELD_V1.kicad_pcb` no editor de PCB
- Rode o **DRC** (Inspecionar → Verificador de Regras de Projeto)
- **Arquivo → Fabricação → Gerber**: camadas F.Cu, B.Cu, F.SilkS, B.SilkS, F.Mask, B.Mask e Edge.Cuts
- No mesmo diálogo, clique em **Gerar arquivos de furação** (formato Excellon)
- Compacte todos os arquivos em um **.zip**

> 💡 Atalho: o pacote pronto já está em [`production/`](production/). Ele foi gerado com o plugin [Fabrication Toolkit](https://github.com/bennymeg/Fabrication-Toolkit), que cria o .zip no formato da JLCPCB com um clique.

**2. Fazer a cotação na JLCPCB**

- Acesse **[jlcpcb.com/pt](https://jlcpcb.com/pt/)** e clique em **Adicionar arquivo Gerber**
- Envie o `.zip`: o site identifica sozinho as dimensões (68,53 × 53,30 mm) e as 2 camadas
- Confira as opções principais:

| Opção | Valor para este projeto |
|-------|------------------------|
| Material base | FR-4 |
| Camadas | 2 |
| Espessura | 1,6 mm |
| Cor da máscara | à sua escolha |
| Acabamento | HASL (padrão) ou ENIG |
| Montagem | Não (todos os componentes são PTH, montagem manual) |

**3. Conferir e pedir**

- Use o **visualizador de Gerber** do site para conferir as camadas e a serigrafia
- Escolha o frete, finalize o pedido e acompanhe a produção pelo painel da JLCPCB

> 📘 Mais detalhes, com imagens de cada camada, no [manual em PDF](production/MULTIFUNCTION_SHIELD_V1_Manual_Fabricacao_Montagem_R02.pdf).

---

## Aplicações

- 🎓 **Ensino de eletrônica e programação**: plataforma completa para aprender Arduino do zero
- 🔬 **Prototipagem rápida**: periféricos prontos, sem protoboard
- 🏫 **Laboratórios maker e escolas técnicas**: kit de experimentos em uma única placa
- 🎮 **Projetos interativos**: jogos, quizzes e desafios com LEDs e botões
- 📡 **Módulos I2C**: displays OLED, sensores de temperatura, RTC etc.
- 🔊 **Projetos sonoros**: alarmes e sinalizações com o buzzer
- 🌅 **Automação com luz**: controle por luminosidade com o LDR

---

## Notas de Projeto

- ⚠️ **Buzzer:** ligado direto no D10 por 220 Ω (~23 mA). Use buzzer **ativo**; um buzzer magnético precisaria de transistor.
- ⚠️ **Borne J1 (D11/D12):** ligado direto ao Arduino, sem proteção. Use sinais de 0 a 5 V e no máximo 20 mA por pino.
- ℹ️ **I2C:** a placa não tem resistores de pull-up em SDA/SCL; a maioria dos módulos I2C já tem.
- ℹ️ **Botões:** têm pull-up externo de 10 kΩ. Use `pinMode(pino, INPUT)`; pressionado = `LOW`.
- ℹ️ **LDR:** ligado ao GND, com R1 de 10 kΩ para +5 V: quanto mais luz, menor a leitura em A1.

---

## Estrutura do Repositório

```
MULTIFUNCTION_SHIELD_V1/
├── MULTIFUNCTION_SHIELD_V1.kicad_pro   # Projeto KiCad 10
├── MULTIFUNCTION_SHIELD_V1.kicad_sch   # Esquemático: capa A2 (folha raiz)
├── ARDUINO.kicad_sch                   # Folha 02: conectores do Arduino Uno R3
├── ENTRADAS.kicad_sch                  # Folha 03: botões, potenciômetro, LDR
├── SAIDAS.kicad_sch                    # Folha 04: LEDs, buzzer, I2C, borne
├── MULTIFUNCTION_SHIELD_V1.kicad_pcb   # Layout da PCB
├── MULTIFUNCTION_SHIELD_V1.kicad_dru   # Regras de projeto
├── Zat_TitleBlock.kicad_wks            # Moldura padrão ZAT ELECTRONIC
├── packages3D/                         # Modelos 3D usados nos renders
├── imagem_1.png                        # Render 3D: vista superior
├── imagem_2.png                        # Render 3D: isométrica frontal
├── imagem_3.png                        # Render 3D: isométrica traseira
├── fabrication-toolkit-options.json    # Opções do plugin Fabrication Toolkit
├── production/                         # Arquivos de produção (R02)
│   ├── MULTIFUNCTION_SHIELD_V1__Arduino_UNO_R3_R02.zip            # Gerber + furação
│   ├── MULTIFUNCTION_SHIELD_V1_BOM_R02.csv                         # Lista de materiais
│   └── MULTIFUNCTION_SHIELD_V1_Manual_Fabricacao_Montagem_R02.pdf  # Manual
├── examples/
│   └── TESTE_COMPLETO/TESTE_COMPLETO.ino  # Teste de todos os periféricos
├── archive_3d_models.log               # Log do plugin que arquivou os modelos 3D
├── LEIA-ME_REVISAO_R01.md              # Notas da revisão R01
├── LEIA-ME_REVISAO_R02.md              # Notas da revisão R02 (2027)
└── README.md
```

> ℹ️ O projeto usa as bibliotecas globais **ZAT** (símbolos e footprints `ZAT_*`), mantidas fora deste repositório.

---

## Como Usar

### Instalação

1. Encaixe o **MULTIFUNCTION SHIELD V1** nos conectores do Arduino Uno R3
2. Conecte o Arduino ao computador pelo USB
3. Abra a **Arduino IDE** ou o **PlatformIO** e selecione a placa **Arduino Uno**
4. Carregue um dos exemplos abaixo

### Exemplo — LEDs em sequência (sem delay)

```cpp
// Acende os 4 LEDs em sequência usando millis() (não bloqueante)
const uint8_t LEDS[] = {2, 3, 4, 5};      // azul, vermelho, verde, amarelo
const unsigned long INTERVALO_MS = 300;

uint8_t ledAtual = 0;
unsigned long ultimoTempo = 0;

void setup() {
  for (uint8_t i = 0; i < 4; i++) pinMode(LEDS[i], OUTPUT);
}

void loop() {
  if (millis() - ultimoTempo >= INTERVALO_MS) {
    ultimoTempo = millis();
    digitalWrite(LEDS[ledAtual], LOW);    // apaga o LED atual
    ledAtual = (ledAtual + 1) % 4;        // passa para o próximo
    digitalWrite(LEDS[ledAtual], HIGH);   // acende o próximo
  }
}
```

### Exemplo — Leitura do potenciômetro e do LDR

```cpp
// Lê o potenciômetro (A0) e o LDR (A1) a cada 500 ms e envia pela serial
const unsigned long INTERVALO_MS = 500;
unsigned long ultimoTempo = 0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  if (millis() - ultimoTempo >= INTERVALO_MS) {
    ultimoTempo = millis();
    int pot = analogRead(A0);   // potenciômetro
    int ldr = analogRead(A1);   // sensor de luz
    Serial.print("POT: ");  Serial.print(pot);
    Serial.print(" | LDR: "); Serial.println(ldr);
  }
}
```

### Exemplo — Botões com pull-up e buzzer

```cpp
// Cada botão (pull-up externo: pressionado = LOW) toca um tom diferente no buzzer
const uint8_t BOTOES[] = {6, 7, 8, 9};             // SW1..SW4
const unsigned int TONS[] = {523, 659, 784, 1047};  // dó, mi, sol, dó agudo (Hz)
const uint8_t BUZZER = 10;

void setup() {
  for (uint8_t i = 0; i < 4; i++) pinMode(BOTOES[i], INPUT);  // pull-up já está na placa
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  for (uint8_t i = 0; i < 4; i++) {
    if (digitalRead(BOTOES[i]) == LOW) {
      tone(BUZZER, TONS[i], 100);   // toca por 100 ms sem bloquear o loop
    }
  }
}
```

### Teste completo da placa

O sketch [`examples/TESTE_COMPLETO/TESTE_COMPLETO.ino`](examples/TESTE_COMPLETO/TESTE_COMPLETO.ino) testa todos os periféricos de uma vez, sem `delay()`:

- ao ligar: varredura dos 4 LEDs, bipe e busca de dispositivos no I2C (J2)
- botões SW1–SW4 acendem LED1–LED4 e bipam
- a cada 500 ms, o Monitor Serial (9600 baud) mostra POT, LDR, botões e as entradas D11/D12 do borne

---

## 📅 Histórico de Revisões

| Data | Revisão | O que mudou |
|------|---------|-------------|
| 28/06/2026 | V1 | Primeira publicação no GitHub: esquemático, PCB, renders e README |
| 12/11/2026 | V1 · R01 | Reorganização: esquemático em capa A2 + 3 folhas, reanotação, footprints KiCad 10 / ZAT com modelos 3D, correção do contorno e dos courtyards, README corrigido (botões com pull-up) — ver `LEIA-ME_REVISAO_R01.md` |
| 13/11/2026 | V1 · R01 | Ajustes finais da revisão R01 e atualização do repositório |
| 05/12/2026 | V1 · R02 | **Versão de lançamento 2027** com a parceria JLCPCB: logos ZAT ELECTRONIC + JLCPCB na serigrafia, ano 2027 na placa e nos blocos de título, novos renders, Gerber/BOM/manual em `production/`, teste completo em `examples/` e caminhos dos modelos 3D corrigidos — ver `LEIA-ME_REVISAO_R02.md` |
| 2027 | V1 · R02 | 🚀 **Lançamento** da placa com fabricação JLCPCB |

### 🗓️ Linha do tempo da parceria

| Data | Marco |
|------|-------|
| 18/09/2026 | Primeiro contato da JLCPCB com a ZAT ELECTRONIC |
| 04/12/2026 | Parceria fechada para o MULTIFUNCTION SHIELD V1 (YouTube, LinkedIn, Instagram e GitHub) |
| 05/12/2026 | Revisão R02 concluída: logo da JLCPCB na placa e arquivos de produção prontos |
| 2027 | Lançamento do shield e fabricação das placas na JLCPCB |
| 🔜 | Vídeo completo e Short no YouTube |

---

## Sobre

<div align="center">

Projetado por **ZAT ELECTRONIC** · Kenneth Zat, Engenheiro Eletrônico

*"Não basta projetar o hardware, é preciso dar vida à placa."*

**Em parceria com [JLCPCB](https://jlcpcb.com/pt/)** 🤝

*MULTIFUNCTION SHIELD V1 — 2027 — Made in Brazil 🇧🇷*

[![Site](https://img.shields.io/badge/Site-zatelectronic.github.io-black)](https://zatelectronic.github.io)
[![YouTube](https://img.shields.io/badge/YouTube-@kennethzat-red?logo=youtube&logoColor=white)](https://youtube.com/@kennethzat)
[![Instagram](https://img.shields.io/badge/Instagram-@ZATELECTRONIC-E4405F?logo=instagram&logoColor=white)](https://instagram.com/zatelectronic)
[![LinkedIn](https://img.shields.io/badge/LinkedIn-kennethzat-0A66C2)](https://linkedin.com/in/kennethzat)
[![GitHub](https://img.shields.io/badge/GitHub-zatelectronic-181717?logo=github&logoColor=white)](https://github.com/zatelectronic)
[![E-mail](https://img.shields.io/badge/E--mail-contato%40zatelectronic.com.br-blue)](mailto:contato@zatelectronic.com.br)

[![KiCad](https://img.shields.io/badge/Projetado%20com-KiCad%2010-blue)](https://www.kicad.org/)
[![Open Source Hardware](https://img.shields.io/badge/Open%20Source-Hardware-brightgreen)](https://www.oshwa.org/)
[![JLCPCB](https://img.shields.io/badge/Fabricado%20por-JLCPCB-426FB6)](https://jlcpcb.com/pt/)

</div>
