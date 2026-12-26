# Backlog do projeto

Este arquivo é a fonte principal das tarefas. A [Fase 02](#fase-02) está organizada em tarefas individuais. A decomposição das fases de implementação será feita na [Fase 05](#fase-05). O [painel de progresso](STATUS.md) resume os estados atuais e as [instruções de trabalho](AGENTS.md) estabelecem o fluxo da equipe.

**Estados** · ⚪ PENDENTE · 🔵 EM ANDAMENTO · 🟠 AGUARDANDO REVISÃO · 🟡 AGUARDANDO VALIDAÇÃO · 🔴 BLOQUEADO · 🟢 CONCLUÍDO

## Fase 00

**Documentação e análise de requisitos**

- **Identificador:** 00.
- **Objetivo:** Identificar as fontes acadêmicas, catalogar as exigências e mapear ambiguidades e decisões.
- **Dependências:** Nenhuma.
- **Status:** 🟢 CONCLUÍDO.
- **Critérios de conclusão:** Catálogo rastreável, análise e decisões iniciais revisados e registrados no Git. Evidência no commit `998fae9`.

## Fase 00-A

**Controle permanente de progresso**

- **Identificador:** 00-A.
- **Objetivo:** Estabelecer o acompanhamento no repositório e o processo de continuidade entre sessões.
- **Dependências:** [Fase 00](#fase-00).
- **Status:** 🟢 CONCLUÍDO.
- **Critérios de conclusão:** Painel, macrofases, regras de trabalho e links validados. Área de RNF03 corrigida e mudanças revisadas no Git.

## Fase 01

**Visão e mecânicas do jogo**

- **Identificador:** 01.
- **Objetivo:** Definir a proposta do jogo de sobrevivência gótico e descrever o ciclo de partida e suas mecânicas.
- **Dependências:** [Fase 00-A](#fase-00-a).
- **Status:** 🟢 CONCLUÍDO.
- **Critérios de conclusão:** Visão, ciclo de partida e regras de jogabilidade documentados e conferidos com os requisitos. Dúvidas remanescentes registradas.
- **Evidência:** [Game Design de Vigília do Ossário](docs/GAME_DESIGN.md), com regras e [matriz de rastreabilidade](docs/GAME_DESIGN.md#17-matriz-de-rastreabilidade).

## Fase 02

**Definição de tecnologias**

- **Identificador:** 02.
- **Objetivo:** Avaliar e selecionar as tecnologias necessárias para desenvolver e executar o jogo.
- **Dependências:** [Fase 01](#fase-01).
- **Status:** 🔵 EM ANDAMENTO.
- **Critérios de conclusão:** Tarefas 02.01 a 02.09 concluídas, com escolhas técnicas registradas e revisadas quanto à compatibilidade mútua, aos requisitos e ao ambiente Windows.

Executar as tarefas abaixo na ordem indicada, uma por vez e mediante autorização. As dependências de cada tarefa indicam os insumos técnicos que ela precisa consultar. As escolhas desta fase serão documentadas. A configuração do ambiente fica para a [Fase 06](#fase-06).

### 02.01 — Definição do padrão de C++

- **Objetivo** — Definir a edição do padrão de C++ a adotar no projeto.
- **Escopo** — Comparar os recursos necessários ao projeto, a compatibilidade conhecida no Windows e o esforço de demonstrar os recursos escolhidos no relatório acadêmico. A escolha do compilador é uma tarefa separada.
- **Dependências** — [Fase 01](#fase-01).
- **Decisões relacionadas** — [DP-01](docs/DECISOES_PENDENTES.md#dp-01).
- **Critérios de aceite** — Alternativas comparadas pelos mesmos critérios, edição escolhida com justificativa e restrições registradas para orientar a escolha do compilador. Identificar os recursos previstos pertinentes à entrega acadêmica.
- **Responsáveis** — Desenvolvimento: A definir · Revisão técnica: A definir · Validação funcional: A definir.
- **Data de início** — 2026-12-26.
- **Entrega técnica** — Concluída. C++20 selecionado tecnicamente, com matriz, fontes, restrições e exemplos acadêmicos documentados. [Tecnologias](docs/TECNOLOGIAS.md#padrão-de-c)
- **Evidências de validação** — Conferência documental dos critérios de aceite, dos links internos, da codificação, dos indicadores e do escopo do diff. Validação prática de compilação prevista para a Fase 06.
- **Revisão e validação humanas** — Pendentes.
- **Referência Git** — Branch `docs/02.01-padrao-cpp`, commit com a mensagem `docs: define padrão de C++ para o projeto`.
- **Estado** — 🟠 AGUARDANDO REVISÃO.

### 02.02 — Definição do compilador

- **Objetivo** — Definir a família e a versão mínima do compilador para Windows.
- **Escopo** — Comparar suporte ao padrão escolhido, diagnóstico, depuração e condições de uso no ambiente acadêmico. Registrar o alvo de compilação previsto e suas restrições para a integração com bibliotecas.
- **Dependências** — [02.01](#0201--definição-do-padrão-de-c).
- **Decisões relacionadas** — [DP-01](docs/DECISOES_PENDENTES.md#dp-01), [DP-04](docs/DECISOES_PENDENTES.md#dp-04) e [DP-20](docs/DECISOES_PENDENTES.md#dp-20), quanto à compatibilidade.
- **Critérios de aceite** — Família, versão mínima e alvo justificados com evidência de suporte ao padrão de C++. Restrições de integração e execução no Windows registradas para as tarefas seguintes.
- **Responsáveis** — Desenvolvimento: A definir · Revisão técnica: A definir · Validação funcional: A definir.
- **Data de início** — A definir.
- **Evidências de validação e referência Git** — A registrar.
- **Estado** — ⚪ PENDENTE.

### 02.03 — Escolha da biblioteca gráfica

- **Objetivo** — Selecionar uma biblioteca para janela, entrada e renderização 2D.
- **Escopo** — Comparar licença, integração com o compilador, suporte a janela e tela cheia, desenho de pixel art e recursos para renderizar muitas entidades.
- **Dependências** — [02.02](#0202--definição-do-compilador).
- **Decisões relacionadas** — [DP-02](docs/DECISOES_PENDENTES.md#dp-02).
- **Critérios de aceite** — Biblioteca justificada em relação ao Game Design e aos requisitos de apresentação, entrada e atualização com hordas. Compatibilidade e licença documentadas. Distinguir recursos documentados de desempenho que exigirá medição posterior.
- **Responsáveis** — Desenvolvimento: A definir · Revisão técnica: A definir · Validação funcional: A definir.
- **Data de início** — A definir.
- **Evidências de validação e referência Git** — A registrar.
- **Estado** — ⚪ PENDENTE.

### 02.04 — Escolha da biblioteca de áudio

- **Objetivo** — Selecionar a solução de áudio para o feedback do jogo.
- **Escopo** — Comparar áudio integrado à biblioteca gráfica e opções dedicadas quanto a reprodução simultânea, controle de volume, formatos, licença e esforço de integração.
- **Dependências** — [02.02](#0202--definição-do-compilador) e [02.03](#0203--escolha-da-biblioteca-gráfica).
- **Decisões relacionadas** — [DP-03](docs/DECISOES_PENDENTES.md#dp-03).
- **Critérios de aceite** — Solução escolhida e justificada com base nos eventos sonoros previstos. Compatibilidade, formatos suportados e restrições de integração registrados.
- **Responsáveis** — Desenvolvimento: A definir · Revisão técnica: A definir · Validação funcional: A definir.
- **Data de início** — A definir.
- **Evidências de validação e referência Git** — A registrar.
- **Estado** — ⚪ PENDENTE.

### 02.05 — Sistema de compilação

- **Objetivo** — Definir o sistema de compilação para um fluxo reproduzível em Windows.
- **Escopo** — Comparar suporte ao compilador e às bibliotecas escolhidas, operação em PowerShell e condições para compilar e executar testes. Documentar a escolha e as restrições de configuração.
- **Dependências** — [02.02](#0202--definição-do-compilador), [02.03](#0203--escolha-da-biblioteca-gráfica) e [02.04](#0204--escolha-da-biblioteca-de-áudio).
- **Decisões relacionadas** — [DP-04](docs/DECISOES_PENDENTES.md#dp-04).
- **Critérios de aceite** — Sistema escolhido com justificativa, compatibilidade documentada e pré-requisitos identificados para a compilação inicial na Fase 06.
- **Responsáveis** — Desenvolvimento: A definir · Revisão técnica: A definir · Validação funcional: A definir.
- **Data de início** — A definir.
- **Evidências de validação e referência Git** — A registrar.
- **Estado** — ⚪ PENDENTE.

### 02.06 — Gerenciamento de dependências

- **Objetivo** — Definir como obter e fixar versões das bibliotecas e dependências de execução.
- **Escopo** — Comparar opções considerando o sistema de compilação, as bibliotecas escolhidas, licenças e o preparo de uma máquina Windows limpa.
- **Dependências** — [02.03](#0203--escolha-da-biblioteca-gráfica), [02.04](#0204--escolha-da-biblioteca-de-áudio) e [02.05](#0205--sistema-de-compilação).
- **Decisões relacionadas** — [DP-05](docs/DECISOES_PENDENTES.md#dp-05) e [DP-20](docs/DECISOES_PENDENTES.md#dp-20), quanto às dependências de execução.
- **Critérios de aceite** — Método escolhido com justificativa. Procedimento previsto para fixar versões e reproduzir a obtenção de dependências descrito, com limitações de licença, rede ou distribuição registradas quando aplicáveis.
- **Responsáveis** — Desenvolvimento: A definir · Revisão técnica: A definir · Validação funcional: A definir.
- **Data de início** — A definir.
- **Evidências de validação e referência Git** — A registrar.
- **Estado** — ⚪ PENDENTE.

### 02.07 — Banco de dados relacional

- **Objetivo** — Escolher a solução relacional para persistir e consultar o ranking.
- **Escopo** — Comparar opções quanto a instalação, persistência entre sessões, ordenação, integridade dos resultados e integração com C++ em Windows. Usar as regras de ranking já documentadas e remeter o esquema físico à arquitetura.
- **Dependências** — [02.02](#0202--definição-do-compilador), [02.06](#0206--gerenciamento-de-dependências) e [regras de ranking do Game Design](docs/GAME_DESIGN.md#14-pontuação-e-ranking).
- **Decisões relacionadas** — [DP-06](docs/DECISOES_PENDENTES.md#dp-06) e a decisão de design [DP-23](docs/DECISOES_PENDENTES.md#dp-23).
- **Critérios de aceite** — Banco escolhido e justificado à luz de [RNF01](docs/REQUISITOS.md#rnf01) e [RF32](docs/REQUISITOS.md#rf32) a [RF34](docs/REQUISITOS.md#rf34), com estratégia de integração e condições de execução registradas.
- **Responsáveis** — Desenvolvimento: A definir · Revisão técnica: A definir · Validação funcional: A definir.
- **Data de início** — A definir.
- **Evidências de validação e referência Git** — A registrar.
- **Estado** — ⚪ PENDENTE.

### 02.08 — Ferramentas de testes

- **Objetivo** — Selecionar ferramentas para executar e registrar testes do projeto.
- **Escopo** — Avaliar suporte a testes de regras de jogo e integração do ranking, execução no PowerShell e integração com o sistema de compilação. Considerar a ambiguidade de [RNF03](docs/REQUISITOS.md#rnf03).
- **Dependências** — [02.05](#0205--sistema-de-compilação), [02.06](#0206--gerenciamento-de-dependências) e [02.07](#0207--banco-de-dados-relacional).
- **Decisões relacionadas** — [DP-08](docs/DECISOES_PENDENTES.md#dp-08).
- **Critérios de aceite** — Ferramentas selecionadas com justificativa e evidência de compatibilidade. Uso previsto para testes automatizados e limites que exigem validação manual ou futura registrados.
- **Responsáveis** — Desenvolvimento: A definir · Revisão técnica: A definir · Validação funcional: A definir.
- **Data de início** — A definir.
- **Evidências de validação e referência Git** — A registrar.
- **Estado** — ⚪ PENDENTE.

### 02.09 — Revisão das tecnologias escolhidas

- **Objetivo** — Verificar se as escolhas da fase funcionam em conjunto e atendem ao projeto.
- **Escopo** — Conferir compatibilidade entre padrão, compilador, bibliotecas, compilação, dependências, banco e testes. Verificar adequação aos requisitos e registrar riscos de integração e distribuição.
- **Dependências** — Conclusão de todas as tarefas de [02.01](#0201--definição-do-padrão-de-c) a [02.08](#0208--ferramentas-de-testes).
- **Decisões relacionadas** — [DP-01](docs/DECISOES_PENDENTES.md#dp-01) a [DP-06](docs/DECISOES_PENDENTES.md#dp-06), [DP-08](docs/DECISOES_PENDENTES.md#dp-08) e restrições de [DP-20](docs/DECISOES_PENDENTES.md#dp-20).
- **Critérios de aceite** — Compatibilidade e cobertura documental verificadas com evidências rastreáveis. Divergências impeditivas resolvidas nas tarefas correspondentes. Riscos remanescentes e verificações práticas registrados para as fases seguintes.
- **Responsáveis** — Desenvolvimento: A definir · Revisão técnica: A definir · Validação funcional: A definir.
- **Data de início** — A definir.
- **Evidências de validação e referência Git** — A registrar.
- **Estado** — ⚪ PENDENTE.

## Fase 03

**Arquitetura e padrões**

- **Identificador:** 03.
- **Objetivo:** Definir a organização do sistema, suas responsabilidades e os padrões de desenvolvimento.
- **Dependências:** [Fase 02](#fase-02).
- **Status:** ⚪ PENDENTE.
- **Critérios de conclusão:** Arquitetura, responsabilidades, dependências e padrões registrados e revisados à luz das decisões técnicas e dos requisitos.

## Fase 04

**Consolidação do AGENTS.md**

- **Identificador:** 04.
- **Objetivo:** Aprofundar as instruções de trabalho com as decisões e convenções aprovadas.
- **Dependências:** [Fase 03](#fase-03).
- **Status:** ⚪ PENDENTE.
- **Critérios de conclusão:** Regras, convenções e procedimentos de validação consolidados e coerentes com a documentação do projeto.

## Fase 05

**Planejamento detalhado do backlog**

- **Identificador:** 05.
- **Objetivo:** Decompor as macrofases de desenvolvimento em atividades rastreáveis.
- **Dependências:** [Fase 04](#fase-04).
- **Status:** ⚪ PENDENTE.
- **Critérios de conclusão:** Backlog detalhado com tarefas, dependências, requisitos relacionados, critérios de aceite e ordem inicial de execução.

## Fase 06

**Inicialização técnica**

- **Identificador:** 06.
- **Objetivo:** Preparar a base técnica para o desenvolvimento incremental.
- **Dependências:** [Fase 05](#fase-05).
- **Status:** ⚪ PENDENTE.
- **Critérios de conclusão:** Estrutura e configuração de desenvolvimento preparadas conforme as decisões registradas, com compilação inicial verificada no ambiente acordado.

## Fases posteriores

**Desenvolvimento incremental**

- **Identificador:** POST.
- **Objetivo:** Conduzir as entregas posteriores a serem detalhadas no planejamento.
- **Dependências:** [Fase 05](#fase-05) e [Fase 06](#fase-06).
- **Status:** ⚪ PENDENTE.
- **Critérios de conclusão:** Entregas detalhadas no planejamento implementadas, validadas conforme seus critérios de aceite e registradas no Git.
