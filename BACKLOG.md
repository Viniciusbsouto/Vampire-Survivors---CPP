# Backlog do projeto

Este arquivo é a fonte principal das tarefas. A [Fase 02](#fase-02) reúne a tarefa do padrão de C++ e uma entrega consolidada das demais tecnologias. A decomposição das fases de implementação será feita na [Fase 05](#fase-05). O [painel de progresso](STATUS.md) resume os estados atuais e as [instruções de trabalho](AGENTS.md) estabelecem o fluxo da equipe.

**Estados** · ⚪ PENDENTE · 🔵 EM ANDAMENTO · 🟠 AGUARDANDO REVISÃO · 🟡 AGUARDANDO VALIDAÇÃO · 🔴 BLOQUEADO · 🟢 CONCLUÍDO

Nas fases exclusivamente documentais, as dependências indicam os insumos técnicos necessários à preparação da próxima entrega autorizada. Uma entrega tecnicamente concluída e consultável pode fornecer esse insumo enquanto aguarda revisão humana e validação funcional. Registrar esses três marcos e a integração na `main` separadamente. Para insumos fora da `main`, usar uma branch dependente e registrar a revisão de origem. Os critérios de conclusão continuam valendo, e entregas de implementação exigem revisão técnica e validação funcional da equipe antes da integração definitiva. [Política de dependências](AGENTS.md#dependências-técnicas-e-revisões-humanas)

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
- **Critérios de conclusão:** Entregas 02.01 e 02.02 concluídas, com escolhas técnicas registradas e revisadas quanto à compatibilidade mútua, aos requisitos e ao ambiente Windows.

Por solicitação do responsável pelo projeto, as atividades documentais originalmente planejadas como 02.02 a 02.09 passam a compor a entrega 02.02. A configuração do ambiente fica para a [Fase 06](#fase-06). As futuras tarefas de implementação continuam individuais, com escopo próprio e execução mediante autorização.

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

### 02.02 — Consolidação das tecnologias do projeto

- **Objetivo** — Consolidar em uma entrega documental as decisões técnicas restantes da Fase 02.
- **Escopo** — Compilador, ambiente Windows, gráficos, áudio, compilação, dependências, banco, ferramentas de testes e revisão de compatibilidade. Inclui inventário de leitura e plano de preparação reproduzível.
- **Dependências** — A escolha documentada em [02.01](#0201--definição-do-padrão-de-c) é o insumo técnico. A aprovação da 02.01 segue independente.
- **Decisões relacionadas** — [DP-02](docs/DECISOES_PENDENTES.md#dp-02) a [DP-06](docs/DECISOES_PENDENTES.md#dp-06) e ferramenta de testes em [DP-08](docs/DECISOES_PENDENTES.md#dp-08).
- **Critérios de aceite** — Escolhas e alternativas justificadas por fontes oficiais, compatibilidade documental rastreada aos requisitos, inventário local e plano de instalação e validação futuros registrados. Os critérios originais de 02.02 a 02.09 são preservados abaixo.
- **Responsáveis** — Desenvolvimento: A definir · Revisão técnica: A definir · Validação funcional: A definir.
- **Data de início** — 2026-12-26.
- **Entrega técnica** — Concluída. [Stack consolidada](docs/TECNOLOGIAS.md#stack-consolidada) · [Inventário](docs/TECNOLOGIAS.md#inventário-local) · [Preparação futura](docs/TECNOLOGIAS.md#preparação-futura-do-ambiente)
- **Evidências de validação** — Fontes, critérios, links, codificação e indicadores conferidos documentalmente. Instalação, compilação e testes práticos previstos para a Fase 06.
- **Revisão e validação humanas** — Pendentes.
- **Referência Git** — Branch `docs/02-consolidacao-tecnologias`, commit com a mensagem `docs: consolida tecnologias e estratégia de ambiente do projeto`.
- **Estado** — 🟠 AGUARDANDO REVISÃO.

**Subtarefas internas** — Os títulos abaixo preservam os identificadores e os links do planejamento anterior. A 02.02 original designava o compilador. Os oito itens agora compõem a revisão da entrega consolidada e são acompanhados pelo estado dela.

#### 02.02 — Definição do compilador

- **Decisões relacionadas** — [DP-01](docs/DECISOES_PENDENTES.md#dp-01), [DP-04](docs/DECISOES_PENDENTES.md#dp-04) e [DP-20](docs/DECISOES_PENDENTES.md#dp-20), quanto à compatibilidade.
- **Critérios de aceite** — Família, versão mínima e alvo justificados com evidência de suporte ao padrão de C++. Restrições de integração e execução no Windows registradas para as tarefas seguintes.
- **Evidência documental** — GCC 16.1 ou superior em UCRT64 x64 e versão local identificada.

#### 02.03 — Escolha da biblioteca gráfica

- **Decisões relacionadas** — [DP-02](docs/DECISOES_PENDENTES.md#dp-02).
- **Critérios de aceite** — Biblioteca justificada em relação ao Game Design e aos requisitos de apresentação, entrada e atualização com hordas. Compatibilidade e licença documentadas. Distinguir recursos documentados de desempenho que exigirá medição posterior.
- **Evidência documental** — raylib para janela, entrada e desenho 2D, com licença, integração e plano de medição de desempenho documentados.

#### 02.04 — Escolha da biblioteca de áudio

- **Decisões relacionadas** — [DP-03](docs/DECISOES_PENDENTES.md#dp-03).
- **Critérios de aceite** — Solução escolhida e justificada com base nos eventos sonoros previstos. Compatibilidade, formatos suportados e restrições de integração registrados.
- **Evidência documental** — Módulo de áudio da raylib, com recursos e condições de validação descritos.

#### 02.05 — Sistema de compilação

- **Decisões relacionadas** — [DP-04](docs/DECISOES_PENDENTES.md#dp-04).
- **Critérios de aceite** — Sistema escolhido com justificativa, compatibilidade documentada e pré-requisitos identificados para a compilação inicial na Fase 06.
- **Evidência documental** — CMake e Ninja de UCRT64, com pré-requisitos e integração registrados.

#### 02.06 — Gerenciamento de dependências

- **Decisões relacionadas** — [DP-05](docs/DECISOES_PENDENTES.md#dp-05) e [DP-20](docs/DECISOES_PENDENTES.md#dp-20), quanto às dependências de execução.
- **Critérios de aceite** — Método escolhido com justificativa. Procedimento previsto para fixar versões e reproduzir a obtenção de dependências descrito, com limitações de licença, rede ou distribuição registradas quando aplicáveis.
- **Evidência documental** — Ferramentas via pacman e fontes via FetchContent, com política de versões, integridade e compatibilidade.

#### 02.07 — Banco de dados relacional

- **Decisões relacionadas** — [DP-06](docs/DECISOES_PENDENTES.md#dp-06) e a decisão de design [DP-23](docs/DECISOES_PENDENTES.md#dp-23).
- **Critérios de aceite** — Banco escolhido e justificado à luz de [RNF01](docs/REQUISITOS.md#rnf01) e [RF32](docs/REQUISITOS.md#rf32) a [RF34](docs/REQUISITOS.md#rf34), com estratégia de integração e condições de execução registradas.
- **Evidência documental** — SQLite embarcado via amalgamação, confrontado com os requisitos de ranking e persistência.

#### 02.08 — Ferramentas de testes

- **Decisões relacionadas** — [DP-08](docs/DECISOES_PENDENTES.md#dp-08).
- **Critérios de aceite** — Ferramentas selecionadas com justificativa e evidência de compatibilidade. Uso previsto para testes automatizados e limites que exigem validação manual ou futura registrados.
- **Evidência documental** — CTest como executor, com descoberta, testes automatizados previstos e validação manual documentadas.

#### 02.09 — Revisão das tecnologias escolhidas

- **Decisões relacionadas** — [DP-01](docs/DECISOES_PENDENTES.md#dp-01) a [DP-06](docs/DECISOES_PENDENTES.md#dp-06), [DP-08](docs/DECISOES_PENDENTES.md#dp-08) e restrições de [DP-20](docs/DECISOES_PENDENTES.md#dp-20).
- **Critérios de aceite** — Compatibilidade e cobertura documental verificadas com evidências rastreáveis. Divergências impeditivas resolvidas nas tarefas correspondentes. Riscos remanescentes e verificações práticas registrados para as fases seguintes.
- **Evidência documental** — Matriz de compatibilidade documental, inventário local e plano de verificação futura em Windows.

## Fase 03

**Arquitetura e padrões**

- **Identificador:** 03.
- **Objetivo:** Definir a organização do sistema, suas responsabilidades e os padrões de desenvolvimento.
- **Dependências:** [Fase 02](#fase-02).
- **Status:** 🟠 AGUARDANDO REVISÃO.
- **Critérios de conclusão:** Arquitetura, responsabilidades, dependências e padrões registrados e revisados à luz das decisões técnicas e dos requisitos.
- **Insumo técnico:** A stack documentada da Fase 02 foi usada na elaboração autorizada da arquitetura. As revisões e validações humanas de 02.01 e 02.02 continuam pendentes.
- **Decisões relacionadas:** [DP-07](docs/DECISOES_PENDENTES.md#dp-07), [DP-08](docs/DECISOES_PENDENTES.md#dp-08) e [DP-09](docs/DECISOES_PENDENTES.md#dp-09).
- **Responsáveis:** Desenvolvimento a definir, revisão técnica a definir e validação funcional a definir.
- **Data de início:** 2026-12-26.
- **Entrega técnica:** Concluída no plano documental. [Arquitetura](docs/ARQUITETURA.md) com módulos, dependências, ordem da simulação, divisão sugerida, testes e rastreabilidade acadêmica.
- **Validação:** Cobertura dos requisitos, fluxo do Game Design, grafo de dependências, links internos e indicadores conferidos documentalmente. Revisão técnica e validação humanas pendentes.
- **Referência Git:** Branch `docs/03-arquitetura-projeto`.

## Fase 04

**Consolidação do AGENTS.md**

- **Identificador:** 04.
- **Objetivo:** Aprofundar as instruções de trabalho com as decisões e convenções documentadas, identificando as que ainda aguardam revisão ou validação.
- **Dependência técnica:** Arquitetura da [Fase 03](#fase-03) tecnicamente concluída e consultável em uma revisão de referência. Os registros de revisão humana e validação funcional da arquitetura seguem independentes da preparação documental.
- **Status:** 🟠 AGUARDANDO REVISÃO.
- **Critérios de conclusão:** Regras, convenções e procedimentos de validação consolidados e coerentes com a documentação do projeto.
- **Base Git:** `docs/04-agents-definitivo` depende de `docs/ajuste-fluxo-revisao` no commit `979701446c16693ed9aacc45ddfda0d906f5fd0d`. A base inclui a arquitetura integrada pelo PR #3 em `a3b17db` e o ajuste de revisão, ainda fora de `origin/main`.
- **Responsáveis:** Desenvolvimento a definir, revisão técnica a definir e validação funcional a definir.
- **Data de início:** 2026-12-26.
- **Entrega técnica:** [AGENTS.md](AGENTS.md) consolidado com leitura contextual, reserva de tarefas, fluxo de revisão, controles de qualidade, comandos em linguagem natural e recuperação de sessão.
- **Validação:** Dez cenários conceituais e consistência documental conferidos. Revisão humana, validação funcional e integração na `main` pendentes.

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
