# MULTIFUNCTION SHIELD V1 — Revisão R02 (lançamento) — 2027
ZAT ELECTRONIC · KiCad 10.0 · em parceria com a JLCPCB

## O que mudou em relação à R01
- Ano do projeto atualizado para **2027** (serigrafia da placa e bloco de título do esquemático e da PCB).
- Bloco de título: `rev "R02"` e `date "2027"` nas 4 folhas do esquemático e na PCB.
- Serigrafia: logo **JLCPCB** (símbolo `ZAT-JLCPCB-Logo_Simbolo_6.5x5mm` + texto `ZAT-JLCPCB-Logo_Texto_10.8x2mm`) ao lado do borne J1.
- Renders 3D atualizados (`imagem_1.png`, `imagem_2.png`, `imagem_3.png`).
- Modelos 3D: os caminhos `.STEP` (maiúsculo) no `.kicad_pcb` foram trocados por `.step`, igual ao nome real dos arquivos em `packages3D/`.
  No Windows tanto faz, mas no Linux/macOS os modelos não carregavam.
- Projeto (`.kicad_pro`): variáveis de texto `${ANO}` = 2027, `${REVISAO}` = R02 e `${PARCERIA}` = JLCPCB.

## Arquivos novos
- `production/MULTIFUNCTION_SHIELD_V1__Arduino_UNO_R3_R02.zip` — Gerber + furação (Fabrication Toolkit, KiCad 10.0.8), pronto para a JLCPCB.
- `production/MULTIFUNCTION_SHIELD_V1_BOM_R02.csv` — lista de materiais (24 componentes, 13 linhas).
- `production/MULTIFUNCTION_SHIELD_V1_Manual_Fabricacao_Montagem_R02.pdf` — manual completo: arquivos Gerber, pedido na JLCPCB,
  materiais, montagem passo a passo, polaridade, testes elétricos, programa de teste e solução de problemas.
- `examples/TESTE_COMPLETO/TESTE_COMPLETO.ino` — teste de todos os periféricos (LEDs, botões, buzzer, POT, LDR, I2C e borne), sem `delay()`.
- `fabrication-toolkit-options.json` — opções do plugin Fabrication Toolkit usadas para gerar o pacote.

## Conferência do pacote Gerber
- 13 arquivos: F_Cu, B_Cu, F_Mask, B_Mask, F_Silkscreen, B_Silkscreen, F_Paste, B_Paste, Edge_Cuts, PTH.drl, NPTH.drl e 2 mapas de furação.
- Furação: 90 PTH (7 diâmetros: 0,70 / 0,80 / 0,90 / 1,00 / 1,016 / 1,10 / 1,30 mm) + 4 NPTH de 3,3 mm = 94 furos,
  igual ao número de pads da placa.
- Placa 68,53 × 53,30 mm, 2 camadas, sem vias, 100 segmentos de trilha de 1,0 mm, zona de GND nas duas faces.
- Camadas de pasta vazias (não há SMD) e serigrafia inferior sem desenhos.

## Pontos de projeto (continuam valendo)
- Botões com **pull-up** de 10 kΩ: pressionado = LOW.
- Buzzer direto no D10 por 220 Ω: usar buzzer **ativo**.
- Borne J1 (D11/D12) sem proteção: 0–5 V, máx. 20 mA por pino.
- I2C sem pull-ups na placa (depende do módulo).

## Após abrir no KiCad
1. ERC no esquema e DRC na PCB (nada de geometria mudou nesta revisão, só bloco de título e caminhos dos modelos 3D).
2. Se gerar o pacote de novo pelo Fabrication Toolkit, o nome sai com `R02`, igual ao da pasta `production/`.
