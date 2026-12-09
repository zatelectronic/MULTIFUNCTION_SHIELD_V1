<!--
  MULTIFUNCTION SHIELD V1 · Edição ZAT ELECTRONIC × JLCPCB
  Projeto de Kenneth Zat · ZAT ELECTRONIC · Osasco/SP, Brasil
-->

<div align="center">

<img src="assets/banner.svg" alt="MULTIFUNCTION SHIELD V1 · ZAT ELECTRONIC × JLCPCB" width="100%"/>

<br/>

<table align="center">
<tr>
<td align="center">

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="assets/zat-logo-dark.png">
  <img src="assets/zat-logo-light.png" alt="ZAT ELECTRONIC" width="190">
</picture>

</td>
<td align="center"><h1>×</h1></td>
<td align="center">

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="assets/jlcpcb-logo-dark.svg">
  <img src="assets/jlcpcb-logo-light.svg" alt="JLCPCB" width="230">
</picture>

</td>
</tr>
</table>

### 🤝 Edição oficial **ZAT ELECTRONIC × [JLCPCB](https://jlcpcb.com/pt/)**

**Um laboratório inteiro em cima do Arduino Uno R3: 4 LEDs, 4 botões, buzzer, potenciômetro, LDR, I2C e borne de parafuso numa única placa.** 🚀

[![KiCad 10](assets/badges/kicad.svg)](https://www.kicad.org/) [![Parceria JLCPCB](assets/badges/jlcpcb.svg)](#-parceria-zat-electronic--jlcpcb) [![Arduino Uno R3](assets/badges/arduino.svg)](#-mapa-de-pinos) [![Open Source Hardware](assets/badges/oshw.svg)](https://www.oshwa.org/) [![Made in Brazil](assets/badges/brasil.svg)](#-sobre-o-autor) [![Licença CERN-OHL-S-2.0](assets/badges/licenca.svg)](LICENSE)

[![Componentes](assets/badges/componentes.svg)](#-lista-de-materiais) [![Camadas](assets/badges/camadas.svg)](#-dados-da-pcb) [![Vias](assets/badges/vias.svg)](#-dados-da-pcb) [![Furos](assets/badges/furos.svg)](#-dados-da-pcb) [![Montagem](assets/badges/montagem.svg)](#-lista-de-materiais) [![Gerber](assets/badges/gerber.svg)](production/) [![Manual](assets/badges/manual.svg)](production/MULTIFUNCTION_SHIELD_V1_Manual_Fabricacao_Montagem_R02.pdf) [![Revisão](assets/badges/revisao.svg)](#-histórico) [![Status](assets/badges/status.svg)](#-arquivos-de-produção)

</div>

<img src="assets/divisor.svg" width="100%" alt=""/>

<div align="center">

<img src="imagem_1.png" alt="MULTIFUNCTION SHIELD V1 — render 3D" width="92%"/>

<sub>🖼️ Render 3D no KiCad 10 · logos ZAT ELECTRONIC e JLCPCB na serigrafia</sub>

</div>

<img src="assets/divisor.svg" width="100%" alt=""/>

## 📋 Índice

<table align="center">
<tr>
<td valign="top">

- 🤝 [Parceria ZAT × JLCPCB](#-parceria-zat-electronic--jlcpcb)
- ⚡ [Em 10 segundos](#-em-10-segundos)
- ✨ [Destaques](#-destaques)
- 🖼️ [Galeria 3D](#️-galeria-3d)
- 🔌 [Como funciona](#-como-funciona)
- 📐 [Dados da PCB](#-dados-da-pcb)

</td>
<td valign="top">

- 📍 [Mapa de pinos](#-mapa-de-pinos)
- 🛠️ [Montagem](#️-montagem)
- ⚠️ [Cuidados elétricos](#️-cuidados-elétricos)
- 🧾 [Lista de materiais](#-lista-de-materiais)
- 📦 [Arquivos de produção](#-arquivos-de-produção)
- 📘 [Manual em PDF](#-manual-de-fabricação-e-montagem)

</td>
<td valign="top">

- 🏭 [Fabricar na JLCPCB](#-fabricar-na-jlcpcb)
- 💻 [Como usar](#-como-usar)
- 🗂️ [Esquemático e repositório](#️-esquemático-e-repositório)
- 📅 [Histórico](#-histórico)
- 🌎 [English](#-english)
- 📜 [Licença](#-licença)
- 💡 [Sobre o autor](#-sobre-o-autor)

</td>
</tr>
</table>

---

## 🤝 Parceria ZAT ELECTRONIC × JLCPCB

<div align="center">

<table align="center">
<tr>
<td align="center" width="45%">

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="assets/zat-logo-dark.png">
  <img src="assets/zat-logo-light.png" alt="ZAT ELECTRONIC" width="220">
</picture>

Projeto, esquemático, layout e documentação<br/>Osasco/SP · Brasil <img src="assets/flag-br.svg" height="14" alt="Brasil"/>

</td>
<td align="center" width="10%"><h1>×</h1></td>
<td align="center" width="45%">
<picture>
  <source media="(prefers-color-scheme: dark)" srcset="assets/jlcpcb-logo-dark.svg">
  <img src="assets/jlcpcb-logo-light.svg" alt="JLCPCB" width="240">
</picture>
<br/>Fabricação das placas<br/>Shenzhen · China <img src="assets/flag-cn.svg" height="14" alt="China"/></td>
</tr>
</table>

**Do esquemático no KiCad à placa funcionando em cima do Arduino, com fabricação JLCPCB.** 🏭✨

</div>

A **ZAT ELECTRONIC** tem o orgulho de apresentar a parceria com a **[JLCPCB](https://jlcpcb.com/pt/)**, uma das maiores plataformas de fabricação de PCB e prototipagem do mundo, para o lançamento do **MULTIFUNCTION SHIELD V1**. A placa ganhou uma **edição especial com o logo da JLCPCB na serigrafia**, ao lado do logo da ZAT, e as placas são fabricadas pela JLCPCB.

Todo o caminho será mostrado em público: do arquivo Gerber saindo do KiCad e da cotação no site da JLCPCB até o shield montado e testado com o Arduino. E como o projeto é aberto, **qualquer maker pode fabricar a mesma placa** com os arquivos deste repositório.

<table align="center">
<tr>
<td width="50%" valign="top">

### 🏭 Por que a JLCPCB?

- 🕰️ **Fabricando PCB desde 2006**, para milhões de clientes no mundo todo
- ⚡ **Do Gerber à cotação em minutos**: envie o `.zip` e o site lê camadas e dimensões
- 🔧 **Ecossistema completo**: PCB, montagem SMT, [EasyEDA](https://easyeda.com/), impressão 3D (JLC3DP) e usinagem CNC (JLCCNC)
- 🎨 **Várias cores de máscara** e acabamentos HASL, ENIG e OSP
- <img src="assets/flag-br.svg" height="14" alt="Brasil"/> **Site e atendimento em português** para a comunidade maker brasileira
- 🧪 **Ideal para hardware aberto**: qualquer pessoa fabrica a mesma placa com os arquivos daqui

</td>
<td width="50%" valign="top">

### 📣 O que a parceria entrega

- 🖨️ **Logo da JLCPCB na serigrafia** do shield, ao lado do logo da ZAT
- ▶️ **Vídeo completo no YouTube**: o shield, o envio do Gerber e a cotação no site da JLCPCB, a montagem e os testes
- ⚡ **YouTube Short**: o shield funcionando + cortes da placa e da montagem
- 💼 **LinkedIn** e 📸 **Instagram** [@ZATELECTRONIC](https://instagram.com/zatelectronic) com os bastidores
- 🐙 **Projeto completo e aberto** no GitHub, com manual de montagem em PDF
- 🎓 Conteúdo útil para makers, estudantes e professores

</td>
</tr>
</table>

### 🎬 Conteúdo da parceria

| Plataforma | Conteúdo | Status |
|:--|:--|:-:|
| 🐙 GitHub — [zatelectronic](https://github.com/zatelectronic) | Projeto completo: KiCad, Gerber, lista de materiais, manual em PDF e programa de teste | ✅ Publicado |
| ▶️ YouTube — [@kennethzat](https://youtube.com/@kennethzat) | Vídeo completo: projeto → Gerber e cotação na JLCPCB → montagem → testes com o Arduino | 🔜 Em produção |
| ⚡ YouTube Shorts — [@kennethzat](https://youtube.com/@kennethzat) | O shield funcionando + cortes da placa e da montagem | 🔜 Em produção |
| 💼 LinkedIn — [kennethzat](https://linkedin.com/in/kennethzat) | Posts do projeto: KiCad → placas da JLCPCB → montagem → em uso | 🔜 Em breve |
| 📸 Instagram — [@ZATELECTRONIC](https://instagram.com/zatelectronic) | Reels e fotos do shield | 🔜 Em breve |

> [!TIP]
> 🔗 **Quer o seu?** O passo a passo para fabricar esta placa na JLCPCB está em [Fabricar na JLCPCB](#-fabricar-na-jlcpcb).

### 🙏 Agradecimento

Meu muito obrigado à **JLCPCB** e à equipe de marketing em português pelo apoio ao MULTIFUNCTION SHIELD V1 e pela confiança no trabalho da ZAT ELECTRONIC. Parcerias assim levam a fabricação profissional de PCB a mais makers, estudantes e professores, e fazem projetos abertos como este chegarem mais longe. <img src="assets/flag-br.svg" height="14" alt="Brasil"/> 🤝 <img src="assets/flag-cn.svg" height="14" alt="China"/>

---

## ⚡ Em 10 segundos

<table align="center">
<tr>
<th width="50%">😩 Sem o shield</th>
<th width="50%">😎 Com o MULTIFUNCTION SHIELD V1</th>
</tr>
<tr>
<td valign="top">

- Cada experiência pede uma protoboard nova, jumpers, resistores e muito tempo de montagem.
- Fio solto, mau contato e LED invertido viram a aula inteira.
- Para trocar de exercício, desmonta tudo e começa de novo.

</td>
<td valign="top">

- Encaixe o shield no Arduino Uno R3 e **todos os periféricos já estão ligados**.
- **4 LEDs, 4 botões, buzzer, potenciômetro, LDR, I2C e borne** prontos para programar.
- **Mapa de pinos fixo e impresso na placa**: o foco vai para o código.
- Trocar de exercício é só **gravar outro sketch**.

</td>
</tr>
</table>

---

## ✨ Destaques

<table align="center">
<tr>
<td width="33%" valign="top">

### 🔌 Encaixe direto
Formato shield do Arduino Uno R3: encaixa sem fios e sem solda no Arduino.

</td>
<td width="33%" valign="top">

### 💡 4 LEDs coloridos
Azul, vermelho, verde e amarelo em D2–D5, com PWM em D3 e D5.

</td>
<td width="33%" valign="top">

### 🔘 4 botões
SW1–SW4 em D6–D9, com pull-up de 10 kΩ na placa: pressionado = `LOW`.

</td>
</tr>
<tr>
<td width="33%" valign="top">

### 🔊 Buzzer ativo
Em D10 (PWM): bipes, alarmes e sinalização sonora.

</td>
<td width="33%" valign="top">

### 🎛️ POT + LDR
Potenciômetro de 10 kΩ em A0 e sensor de luz em A1.

</td>
<td width="33%" valign="top">

### 📡 I2C pronto
Conector J2 com GND, VCC, SDA e SCL para displays e sensores.

</td>
</tr>
<tr>
<td width="33%" valign="top">

### 🔩 Borne de parafuso
D11, D12 e GND no borne J1 para ligar fios externos.

</td>
<td width="33%" valign="top">

### 🧵 Roteamento robusto
Trilhas de 1 mm, sem vias e com zona de GND nas duas faces.

</td>
<td width="33%" valign="top">

### 🤝 Edição JLCPCB
Logos ZAT ELECTRONIC e JLCPCB lado a lado na serigrafia.

</td>
</tr>
</table>

---

## 🖼️ Galeria 3D

<div align="center">

<img src="imagem_2.png" alt="Vista isométrica frontal do MULTIFUNCTION SHIELD V1" width="92%"/>

*🔭 Vista isométrica frontal: pinagem do Arduino Uno R3, LEDs, botões e conector I2C*

<br/>

<img src="imagem_3.png" alt="Vista isométrica traseira do MULTIFUNCTION SHIELD V1" width="92%"/>

*🔭 Vista isométrica traseira: borne de parafuso, potenciômetro e barras do Arduino*

</div>

---

## 🔌 Como funciona

```mermaid
flowchart LR
    A["🧠 Arduino Uno R3<br/>ATmega328P"] -->|"🔌 barras do shield"| B["🟦 MULTIFUNCTION SHIELD V1<br/>ZAT × JLCPCB"]
    B --> C["💡 4 LEDs<br/>D2–D5"]
    B --> D["🔘 4 botões<br/>D6–D9"]
    B --> E["🔊 Buzzer<br/>D10"]
    B --> F["🎛️ POT + LDR<br/>A0 / A1"]
    B --> G["📡 I2C J2<br/>A4 / A5"]
    B --> H["🔩 Borne J1<br/>D11 / D12 / GND"]
```

O shield encaixa nos conectores do Arduino e liga cada periférico a um pino fixo. A alimentação de **5 V vem do próprio Arduino**: basta conectar o USB e gravar o sketch.

---

## 📐 Dados da PCB

<div align="center">

<table align="center">
<tr>
<td align="center">🧩<br/><b>24</b><br/><sub>componentes PTH</sub></td>
<td align="center">🧱<br/><b>2</b><br/><sub>camadas</sub></td>
<td align="center">🕳️<br/><b>0</b><br/><sub>vias</sub></td>
<td align="center">🎯<br/><b>94</b><br/><sub>furos</sub></td>
<td align="center">🧵<br/><b>100</b><br/><sub>segmentos de trilha</sub></td>
<td align="center">📏<br/><b>68,53 × 53,30</b><br/><sub>mm</sub></td>
</tr>
</table>

</div>

| Parâmetro | Especificação |
|:--|:--|
| 🧠 **Placa compatível** | Arduino Uno R3 (formato shield) |
| 📏 **Dimensões** | 68,53 × 53,30 mm (contorno do Arduino Uno) |
| 🧱 **Camadas** | 2 (`F.Cu` e `B.Cu`) · FR-4 · 1,6 mm |
| 🧵 **Trilhas** | 100 segmentos de 1,0 mm: 85 na face inferior e 15 na superior |
| 🕳️ **Vias** | Nenhuma |
| 🟩 **Plano de terra** | Zona de GND nas duas faces (folga 0,3 mm) |
| 🎯 **Furação** | 90 PTH em 7 diâmetros (0,70 a 1,30 mm) + 4 NPTH de 3,3 mm (fixação) |
| 🧩 **Componentes** | 24, todos PTH (montagem manual) |
| ⚡ **Alimentação** | 5 V do Arduino |
| 🖨️ **Serigrafia** | Somente na frente: legendas dos pinos e logos ZAT ELECTRONIC, JLCPCB, KiCad e OSHW |
| 🛠️ **Ferramenta** | KiCad 10 · bibliotecas globais ZAT |
| 🏭 **Fabricação** | [JLCPCB](https://jlcpcb.com/pt/) |

---

## 📍 Mapa de pinos

<sub>🔵 saída · 🟢 entrada · 🟠 analógica · 🟣 comunicação · ⚫ terra</sub>

| Periférico | Pino | Função |
|:--|:-:|:--|
| 🔵 **LED1** azul | D2 | Saída digital |
| 🔵 **LED2** vermelho | D3 | Saída digital (PWM) |
| 🔵 **LED3** verde | D4 | Saída digital |
| 🔵 **LED4** amarelo | D5 | Saída digital (PWM) |
| 🟢 **SW1 / SW2 / SW3 / SW4** | D6 / D7 / D8 / D9 | Entradas com pull-up 10 kΩ (pressionado = `LOW`) |
| 🔵 **BZ1** buzzer ativo | D10 | Saída digital (PWM) |
| 🟠 **RV1** potenciômetro 10 kΩ | A0 | Entrada analógica |
| 🟠 **R2** LDR | A1 | Entrada analógica (mais luz = valor menor) |
| 🟣 **J2** I2C | A4 (SDA) / A5 (SCL) | Ordem: 1 GND · 2 VCC · 3 SDA · 4 SCL |
| ⚫ **J1** borne | D11 / D12 / GND | Ordem: 1 GND · 2 D12 · 3 D11 |

---

## 🛠️ Montagem

Tudo é **PTH**: ótimo para quem está aprendendo a soldar. Monte do componente **mais baixo para o mais alto**:

1. Resistores de **10 kΩ** (R1, R3–R6) e de **220 Ω** (R7–R11)
2. **LDR** (R2) e **botões** (SW1–SW4)
3. **LEDs**: terminal curto (catodo) no **pad quadrado**
4. Conector **I2C** (J2) e **buzzer** (BZ1): **+ no pad quadrado**
5. **Borne** (J1) e **potenciômetro** (RV1)
6. **Barras do Arduino** por último, com o shield encaixado no Arduino para alinhar. 🎉

> [!TIP]
> 📘 O passo a passo completo, com a posição de cada componente destacada na placa, testes com multímetro e solução de problemas, está no [manual em PDF](production/MULTIFUNCTION_SHIELD_V1_Manual_Fabricacao_Montagem_R02.pdf).

---

## ⚠️ Cuidados elétricos

> [!CAUTION]
> O borne **J1 (D11/D12)** vai direto ao microcontrolador, sem proteção: use **0 a 5 V** e no máximo **20 mA por pino**.

> [!WARNING]
> Use **buzzer ATIVO de 5 V**: ele está ligado direto em D10 por 220 Ω. Um buzzer magnético/passivo precisaria de transistor.

> [!NOTE]
> O barramento **I2C não tem resistores de pull-up** na placa. A maioria dos módulos I2C já tem.

> [!IMPORTANT]
> Antes de encaixar no Arduino, meça com o multímetro entre **5V e GND**: nunca pode dar perto de **0 Ω**.

---

## 🧾 Lista de materiais

| Ref. | Qtd | Item | Observação |
|:-:|:-:|---|---|
| R1, R3–R6 | 5 | Resistor 10 kΩ axial (DIN0204, passo 7,62 mm) | Pull-ups dos botões e divisor do LDR |
| R7–R11 | 5 | Resistor 220 Ω axial (DIN0204, passo 7,62 mm) | LEDs e buzzer |
| R2 | 1 | LDR 5 mm | Sem polaridade |
| LED1–LED4 | 4 | LED 5 mm: azul, vermelho, verde, amarelo | Catodo no pad quadrado |
| SW1–SW4 | 4 | Botão tátil 6 × 6 × 5 mm | Encaixa só na posição certa |
| BZ1 | 1 | Buzzer ativo 5 V, 12 × 9,5 mm, passo 7,6 mm | + no pad quadrado |
| RV1 | 1 | Potenciômetro 10 kΩ horizontal (Piher T-16H) | Eixo para fora da placa |
| J1 | 1 | Borne KRE 3 vias, passo 5,0 mm (DG306) | Entrada dos fios para a borda |
| J2 | 1 | Barra de pinos macho 1×4, 2,54 mm | GND · VCC · SDA · SCL |
| A1 | 1 jogo | Barras empilháveis 1×10 + 1×8 + 1×8 + 1×6, 2,54 mm | Encaixe no Arduino Uno R3 |

> 🧾 Lista completa em CSV: [`production/MULTIFUNCTION_SHIELD_V1_BOM_R02.csv`](production/MULTIFUNCTION_SHIELD_V1_BOM_R02.csv) · Também é preciso um **Arduino Uno R3**.

---

## 📦 Arquivos de produção

Tudo o que é preciso para fabricar e montar está na pasta [`production/`](production/):

| Arquivo | O que é |
|:--|:--|
| 📦 [`MULTIFUNCTION_SHIELD_V1__Arduino_UNO_R3_R02.zip`](production/MULTIFUNCTION_SHIELD_V1__Arduino_UNO_R3_R02.zip) | **Gerber RS-274X + furação Excellon**, gerados no KiCad 10 com o [Fabrication Toolkit](https://github.com/bennymeg/Fabrication-Toolkit), prontos para a JLCPCB |
| 🧾 [`MULTIFUNCTION_SHIELD_V1_BOM_R02.csv`](production/MULTIFUNCTION_SHIELD_V1_BOM_R02.csv) | Lista de materiais (24 componentes) |
| 📘 [`MULTIFUNCTION_SHIELD_V1_Manual_Fabricacao_Montagem_R02.pdf`](production/MULTIFUNCTION_SHIELD_V1_Manual_Fabricacao_Montagem_R02.pdf) | Manual completo de fabricação e montagem |

<details>
<summary>🗂️ <b>Conteúdo do pacote Gerber</b></summary>

<br/>

| Arquivo | Camada |
|:--|:--|
| `-F_Cu.gtl` / `-B_Cu.gbl` | Cobre superior / inferior |
| `-F_Mask.gts` / `-B_Mask.gbs` | Máscara de solda superior / inferior |
| `-F_Silkscreen.gto` / `-B_Silkscreen.gbo` | Serigrafia superior (com os logos) / inferior (vazia) |
| `-F_Paste.gtp` / `-B_Paste.gbp` | Pasta de solda (vazias: não há SMD) |
| `-Edge_Cuts.gm1` | Contorno da placa |
| `-PTH.drl` / `-NPTH.drl` | Furação metalizada (90) / não metalizada (4) |
| `-PTH-drl_map.gbr` / `-NPTH-drl_map.gbr` | Mapas de furação |

</details>

---

## 📘 Manual de fabricação e montagem

<div align="center">

📘 O [**manual em PDF**](production/MULTIFUNCTION_SHIELD_V1_Manual_Fabricacao_Montagem_R02.pdf) tem **22 páginas** e leva do arquivo Gerber à placa funcionando.

</div>

<div align="center">

<table align="center">
<tr><th>#</th><th align="left">Capítulo</th><th>#</th><th align="left">Capítulo</th></tr>
<tr><td align="center">1</td><td>🧭 Visão geral</td><td align="center">7</td><td>🧲 Polaridade e orientação</td></tr>
<tr><td align="center">2</td><td>📐 Especificações e mapa de pinos</td><td align="center">8</td><td>🔍 Inspeção após a soldagem</td></tr>
<tr><td align="center">3</td><td>🗂️ Arquivos Gerber, camada por camada</td><td align="center">9</td><td>📏 Testes com multímetro</td></tr>
<tr><td align="center">4</td><td>🏭 Como pedir na JLCPCB</td><td align="center">10</td><td>▶️ Primeiro teste com o Arduino</td></tr>
<tr><td align="center">5</td><td>🧾 Lista de materiais e ferramentas</td><td align="center">11</td><td>🩺 Solução de problemas</td></tr>
<tr><td align="center">6</td><td>🛠️ Montagem em 10 passos ilustrados</td><td align="center">12</td><td>🤝 Parceria JLCPCB</td></tr>
</table>

</div>

---

## 🏭 Fabricar na JLCPCB

<div align="center">

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="assets/jlcpcb-logo-dark.svg">
  <img src="assets/jlcpcb-logo-light.svg" alt="JLCPCB" height="40">
</picture>

</div>

**1️⃣ Pegue os arquivos**

- Baixe o `.zip` de [`production/`](production/) ou gere de novo no KiCad 10: **DRC** → **Arquivo → Fabricação → Gerber** + **arquivos de furação** → compacte em `.zip`.

**2️⃣ Faça a cotação**

- Acesse **[jlcpcb.com/pt](https://jlcpcb.com/pt/)**, clique em **Adicionar arquivo Gerber**, envie o `.zip` e confira as opções:

| Opção | Valor para este projeto |
|:--|:--|
| Material | FR-4 |
| Camadas | 2 |
| Dimensões | 68,53 × 53,30 mm (lidas do Gerber) |
| Espessura | 1,6 mm |
| Cor da máscara | à sua escolha 🎨 (os renders usam branca com serigrafia preta) |
| Acabamento | HASL, ENIG ou OSP |
| Cobre externo | 1 oz |
| Montagem | Não: todos os componentes são PTH, montagem manual |

**3️⃣ Confira e peça**

- Use o **Visualizador de Gerber** do site para conferir as camadas, a serigrafia e o contorno.
- Escolha a quantidade e o frete e finalize o pedido. 🚀

> [!IMPORTANT]
> Se você editar a PCB, rode **ERC** e **DRC** no KiCad 10 e gere de novo os Gerbers e a furação antes de pedir.

---

## 💻 Como usar

### 🚀 Instalação

1. Encaixe o **MULTIFUNCTION SHIELD V1** nos conectores do Arduino Uno R3
2. Conecte o Arduino ao computador pelo USB
3. Abra a **Arduino IDE** ou o **PlatformIO** e selecione a placa **Arduino Uno**
4. Carregue um dos exemplos abaixo

### 🧪 LEDs em sequência (sem delay)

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

### 🧪 Leitura do potenciômetro e do LDR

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

### 🧪 Botões com pull-up e buzzer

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

### ✅ Teste completo da placa

O sketch [`examples/TESTE_COMPLETO/TESTE_COMPLETO.ino`](examples/TESTE_COMPLETO/TESTE_COMPLETO.ino) testa todos os periféricos de uma vez, sem `delay()`:

- ao ligar: varredura dos 4 LEDs, bipe e busca de dispositivos no I2C (J2)
- botões SW1–SW4 acendem LED1–LED4 e bipam
- a cada 500 ms, o Monitor Serial (9600 baud) mostra POT, LDR, botões e as entradas D11/D12 do borne

---

## 🗂️ Esquemático e repositório

| Pág. | Folha | Conteúdo |
|:-:|:--|:--|
| 1 | 📘 Capa (A2) | Folha raiz com os blocos do projeto |
| 2 | 🧠 ARDUINO | Conectores do Arduino Uno R3 |
| 3 | 🟢 ENTRADAS | Botões com pull-up, potenciômetro e LDR |
| 4 | 🔵 SAÍDAS | LEDs, buzzer, conector I2C e borne |

```text
MULTIFUNCTION_SHIELD_V1/
├── 🧩 MULTIFUNCTION_SHIELD_V1.kicad_pro     # projeto KiCad 10
├── 📘 MULTIFUNCTION_SHIELD_V1.kicad_sch     # esquemático: capa A2 (folha raiz)
├── 🧠 ARDUINO.kicad_sch                     # folha 2: Arduino Uno R3
├── 🟢 ENTRADAS.kicad_sch                    # folha 3: botões, POT e LDR
├── 🔵 SAIDAS.kicad_sch                      # folha 4: LEDs, buzzer, I2C e borne
├── 🟦 MULTIFUNCTION_SHIELD_V1.kicad_pcb     # layout da PCB
├── 📏 MULTIFUNCTION_SHIELD_V1.kicad_dru     # regras de projeto
├── 🖼️ Zat_TitleBlock.kicad_wks              # moldura ZAT ELECTRONIC
├── 🎨 assets/                               # banner, selos, bandeiras, logos ZAT e JLCPCB
├── 🧊 packages3D/                           # modelos 3D dos renders
├── 📦 production/                           # Gerber + BOM + manual em PDF
├── 💻 examples/TESTE_COMPLETO/              # teste de todos os periféricos
├── 🖼️ imagem_1.png · imagem_2.png · imagem_3.png   # renders 3D
├── ⚙️ fabrication-toolkit-options.json      # opções do Fabrication Toolkit
├── 📝 LEIA-ME_REVISAO_R01.md · LEIA-ME_REVISAO_R02.md   # notas das revisões
├── 📜 LICENSE                               # CERN-OHL-S-2.0
└── 📄 README.md
```

> [!NOTE]
> O projeto usa as bibliotecas globais **ZAT** (símbolos e footprints `ZAT_*`, incluindo `ZAT_Logo` com os logos ZAT e JLCPCB), mantidas fora deste repositório. Notas de revisão: [`LEIA-ME_REVISAO_R01.md`](LEIA-ME_REVISAO_R01.md) e [`LEIA-ME_REVISAO_R02.md`](LEIA-ME_REVISAO_R02.md).

---

## 📅 Histórico

| Data | Revisão | O que mudou |
|:-:|:-:|:--|
| 28/06/2026 | V1 | Primeira publicação: esquemático, PCB, renders e README |
| 12/11/2026 | R01 | Reorganização: capa A2 + 3 folhas, footprints KiCad 10 / ZAT com modelos 3D, contorno e courtyards corrigidos — ver `LEIA-ME_REVISAO_R01.md` |
| 05/12/2026 | R02 · Edição JLCPCB | 🤝 **Edição ZAT ELECTRONIC × JLCPCB**: logo da JLCPCB na serigrafia, ano 2027, novos renders, Gerber + BOM + manual em `production/` e teste completo em `examples/` — ver `LEIA-ME_REVISAO_R02.md` |
| 08/12/2026 | R02 · Edição JLCPCB | 📝 Novo README no padrão dos projetos ZAT, com selos, banner e licença CERN-OHL-S-2.0 |
| 2027 | R02 | 🚀 **Lançamento** do shield com fabricação JLCPCB |

### 🗓️ Linha do tempo da parceria

| Data | Marco |
|:-:|:--|
| 18/09/2026 | 📩 Primeiro contato da JLCPCB com a ZAT ELECTRONIC |
| 04/12/2026 | 🤝 Parceria fechada para o MULTIFUNCTION SHIELD V1 (YouTube, LinkedIn, Instagram e GitHub) |
| 05/12/2026 | 🖨️ Logo da JLCPCB na serigrafia e cotação feita no site da JLCPCB |
| 08/12/2026 | 🐙 README renovado no GitHub |
| 🔜 | 🏭 Fabricação das placas na JLCPCB |
| 🔜 | ▶️ Vídeo completo e Short no YouTube |

---

## 🌎 English

<details open>
<summary><b>🌎 Project summary for the international community</b></summary>

<br/>

**MULTIFUNCTION SHIELD V1** is an open-source **Arduino Uno R3 shield** that turns the Arduino into a complete learning lab: **4 LEDs** (D2–D5), **4 push buttons** with 10 kΩ pull-ups (D6–D9), an **active buzzer** (D10), a **potentiometer** (A0), an **LDR light sensor** (A1), an **I2C header** (A4/A5) and a **screw terminal** (D11/D12/GND), all on a single board.

- 🧱 2-layer FR-4, 1.6 mm · 68.53 × 53.30 mm · **100% THT** · **no vias**
- 🔌 Plugs straight into the Arduino Uno R3 · 5 V from the Arduino
- 📘 22-page **fabrication and assembly manual** (PDF), BOM and test sketch included
- 🛠️ Designed in **KiCad 10** · Gerber and drill files ready in [`production/`](production/)

🤝 This **co-branded edition** is made **in partnership with [JLCPCB](https://jlcpcb.com/)**: the JLCPCB logo is on the silkscreen and the boards are manufactured by JLCPCB. The whole journey, from KiCad and the Gerber upload to the online quote, assembly and testing, will be shared on YouTube, LinkedIn, Instagram and GitHub. **Thank you, JLCPCB, for supporting open hardware and the Brazilian maker community!** <img src="assets/flag-br.svg" height="14" alt="Brasil"/> 🤝 <img src="assets/flag-cn.svg" height="14" alt="China"/>

📜 Licensed under **CERN-OHL-S-2.0** · Source location: <https://github.com/zatelectronic/MULTIFUNCTION_SHIELD_V1>

</details>

---

## 📜 Licença

<div align="center">

[![Licença CERN-OHL-S-2.0](assets/badges/licenca.svg)](LICENSE)

</div>

Copyright © 2026 **Kenneth Pereira Aguiar (Kenneth Zat) · ZAT ELECTRONIC**

Este projeto é **hardware aberto** sob a **CERN Open Hardware Licence Version 2 — Strongly Reciprocal** (`CERN-OHL-S-2.0`). O texto completo está em [`LICENSE`](LICENSE).

| ✅ Você pode | 📌 Desde que |
|:--|:--|
| 🔍 Estudar, copiar e modificar o projeto | Mantenha os avisos de autoria e de licença |
| 🏭 Fabricar e vender as placas | Indique onde está o código-fonte do projeto |
| 🔁 Distribuir versões modificadas | Publique as fontes modificadas sob a mesma licença |

> [!NOTE]
> 📍 **Source Location** (localização das fontes): <https://github.com/zatelectronic/MULTIFUNCTION_SHIELD_V1>
>
> Distribuído **sem garantia** de qualquer tipo, inclusive de comercialização ou adequação a um propósito específico. Leia as seções 6 a 8 da licença.

`SPDX-License-Identifier: CERN-OHL-S-2.0`

---

## 💡 Sobre o autor

<div align="center">

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="assets/zat-logo-dark.png">
  <img src="assets/zat-logo-light.png" alt="ZAT ELECTRONIC" width="280">
</picture>

**Kenneth Zat** · Engenheiro Eletrônico · Fundador da **ZAT ELECTRONIC**

*"Não basta projetar o hardware, é preciso dar vida à placa."* ⚡

[![Site](assets/badges/site.svg)](https://zatelectronic.github.io) [![LinkedIn](assets/badges/linkedin.svg)](https://linkedin.com/in/kennethzat) [![YouTube](assets/badges/youtube.svg)](https://youtube.com/@kennethzat) [![Instagram](assets/badges/instagram.svg)](https://instagram.com/zatelectronic) [![GitHub](assets/badges/github.svg)](https://github.com/zatelectronic) [![E-mail](assets/badges/email.svg)](mailto:contato@zatelectronic.com.br)

**Em parceria com [JLCPCB](https://jlcpcb.com/pt/)** 🤝 · ⭐ **Gostou? Deixe uma estrela no repositório!** ⭐

</div>

<img src="assets/rodape.svg" width="100%" alt="ZAT ELECTRONIC × JLCPCB · Made in Brazil"/>

<div align="center"><sub>📜 CERN-OHL-S-2.0 · © 2026 Kenneth Zat · ZAT ELECTRONIC</sub></div>
