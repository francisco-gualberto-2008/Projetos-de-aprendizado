# Sistema de Controle ON/OFF de Nível (CLP WEG CLIC02)

Este repositório contém o código-fonte em linguagem Ladder desenvolvido para a disciplina de **Automação e Controle de Processos** (IFMG — Campus Sabará).

**Data de conclusão:** 3/dez/2026  
**Nota de autoria:** Embora o trabalho tenha sido feito em trio, toda a lógica de programação e a implementação do código Ladder aqui presentes foram desenvolvidas integralmente por mim.

## Tecnologias
- **Linguagem:** Ladder
- **Ambiente:** Clic02

## Documentação Base

As especificações completas da planta didática (Laboratório 303), modos de operação (Manual/Automático), faixas de alarme e tabela de alocação de entradas e saídas (I/O) estão detalhadas no arquivo `orientações.pdf` anexo nesta pasta.

## Relatório de Erros

Durante os testes na planta do laboratório, foram identificados dois comportamentos anômalos, analisados em conjunto com o professor da disciplina:

### 1. Oscilação no Sinaleiro Azul (`Q4`)
- **Problema:** Ao atingir o limite da faixa de trabalho próxima ao *Setpoint*, o sinaleiro azul ficava piscando de forma intermitente em vez de permanecer aceso continuamente.
- **Causa:** A lógica de acionamento do sinaleiro verificava apenas o limite exato da janela de controle, sem margem de estabilidade própria. Pequenas ondulações na superfície da água ou ruídos elétricos no sinal do sensor faziam a leitura cruzar o limiar várias vezes.
- **Correção necessária:** Implementar uma histerese dedicada exclusivamente ao sinaleiro azul, estabelecendo limiares distintos para ligar e desligar a saída.

### 2. Distorção na Leitura de Nível pelo CLP
- **Problema:** Os acionamentos de controle e alarmes ocorreram em alturas físicas diferentes das demarcadas no tanque.
- **Causa:** A conversão de tensão para nível no Ladder foi parametrizada a partir de medições feitas diretamente no sensor com multímetro. Porém, houve diferença entre o valor medido no sensor e o valor efetivamente lido pela entrada analógica do CLP (por influência da impedância de entrada do módulo, quedas na fiação e características do conversor A/D).
- **Correção necessária:** Refazer a tabela de calibração usando exclusivamente os valores lidos nos registradores do software do CLIC02 durante o monitoramento, ajustando as constantes de comparação no Ladder de acordo com a leitura real do controlador.

**Status do código:** O projeto foi validado e aprovado na avaliação prática em laboratório mesmo com os comportamentos descritos abaixo. Por isso, essas falhas permanecem no código original.

---
*Nota: Este README foi escrito com auxílio de IA, mas todas as informações técnicas foram fornecidas e revisadas por mim.*