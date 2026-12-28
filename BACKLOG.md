# Backlog do projeto

Fonte de seleção de tarefas de **Vampire Survivors**. Consulte o [painel de progresso](STATUS.md) e siga o [AGENTS.md](AGENTS.md) para autorização, reserva, execução, revisão e aceite.

[Seleção e registro](#seleção-e-registro-da-tarefa) · [Índice por macrofase](#índice-por-macrofase) · [Base para os colegas](#base-inicial-para-desenvolvimento-colaborativo) · [Trabalho em paralelo](#trabalho-em-paralelo) · [Rastreabilidade acadêmica](#rastreabilidade-acadêmica)

## Seleção e registro da tarefa

1. Consulte o STATUS, identifique a fase autorizada e abra somente o caderno pertinente no índice. O pedido **“Execute a próxima tarefa disponível para mim”** segue a [seleção e reserva do AGENTS.md](AGENTS.md#2-seleção-reserva-e-estados).
2. Percorra os IDs em ordem dentro da fase liberada. Quando houver mais de uma fase liberada, use a ordem do índice entre os itens elegíveis. Confira se os insumos de cada dependência estão disponíveis na revisão de trabalho e se há reserva, PR ou alteração concorrente no mesmo contrato. Uma tarefa pendente pode ainda estar inelegível.
3. Confirme a reserva compartilhada por ID, preferencialmente em GitHub Issues, antes de editar. Se outro integrante já tiver a tarefa ou houver disputa, preserve o trabalho existente e aplique o procedimento do AGENTS.md. Quando nenhuma tarefa estiver elegível, informe a dependência ou a reserva faltante.
4. Use uma branch por tarefa. Leia as fontes vinculadas à ficha, execute suas verificações, registre as evidências e encerre a sessão ao entregar o item ou identificar seu impedimento.

**Estados** · ⚪ PENDENTE · 🔵 EM ANDAMENTO · 🟠 AGUARDANDO REVISÃO · 🟡 AGUARDANDO VALIDAÇÃO · 🔴 BLOQUEADO · 🟢 CONCLUÍDO

**Registro compartilhado pelas fichas** · Implementação, revisão técnica e validação funcional começam **A definir** quando ausentes. Para as tarefas futuras, data, reserva, branch ou PR e evidências são preenchidos com fatos da execução. Ao iniciar, acrescente à ficha a data e a referência de reserva, indique os responsáveis confirmados e preserve os papéis sem atribuição. Ao entregar, registre estado, revisão Git, teste ou demonstração com resultado, limitação, revisão humana, validação funcional e integração. Em impedimento, registre causa e condição de retomada. As fichas são a fonte dos estados por tarefa.

**Dependências** · Um ID indica o insumo técnico exigido, com as dependências transitivas já implícitas. Entregas exclusivamente documentais autorizadas podem usar uma versão tecnicamente concluída e consultável enquanto aguarda revisão e validação humanas. Se o insumo estiver fora da `main`, registre a base da branch dependente. Para código, a equipe revisa e valida antes da integração definitiva. Um teste obrigatório reprovado mantém o aceite aberto. [Política de dependências e estados](AGENTS.md#2-seleção-reserva-e-estados)

**Contagem** · Cada fase histórica de entrega única (00, 00-A, 01, 03, 04 e 05) conta como uma tarefa. A Fase 02 conta as duas entregas executáveis. Os oito itens históricos internos de 02.02, manutenções intermediárias e o marco de passagem são referências, sem contagem independente. A partir da Fase 06, conte as fichas com ID. [Totais e estados atuais](STATUS.md#indicadores-de-progresso)

## Índice por macrofase

| Fase | Entrega | Tarefas |
| --- | --- | ---: |
| [00](#fase-00) | Documentação e análise de requisitos | 1 |
| [00-A](#fase-00-a) | Controle permanente de progresso | 1 |
| [01](#fase-01) | Visão e mecânicas do jogo | 1 |
| [02](#fase-02) | Definição de tecnologias | 2 |
| [03](#fase-03) | Arquitetura e padrões | 1 |
| [04](#fase-04) | Consolidação do AGENTS.md | 1 |
| [05](#fase-05) | Planejamento detalhado do backlog | 1 |
| [06](#fase-06) | [Inicialização técnica](docs/backlog/06.md) | 3 |
| [07](#fase-07) | [Base executável e marco colaborativo](docs/backlog/07.md) | 4 |
| [08](#fase-08) | [Fundamentos da simulação](docs/backlog/08.md) | 5 |
| [09](#fase-09) | [Jogabilidade e regras da partida](docs/backlog/09.md) | 18 |
| [10](#fase-10) | [Apresentação e experiência](docs/backlog/10.md) | 10 |
| [11](#fase-11) | [Persistência e ranking](docs/backlog/11.md) | 5 |
| [12](#fase-12) | [Qualidade e entrega acadêmica](docs/backlog/12.md) | 8 |
| **Total** | **14 macrofases** | **61** |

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
- **Evidência:** [Game Design de Vampire Survivors](docs/GAME_DESIGN.md), com regras e [matriz de rastreabilidade](docs/GAME_DESIGN.md#17-matriz-de-rastreabilidade).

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

<a id="0202--definição-do-compilador"></a>

#### Definição do compilador (item interno)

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
- **Validação:** Dez cenários conceituais e consistência documental conferidos. Revisão humana e validação funcional pendentes. O [PR #4](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/4) foi integrado à `main` em `1ae4ffe`.

## Fase 05

**Planejamento detalhado do backlog**

- **Identificador:** 05.
- **Objetivo:** Decompor as macrofases em tarefas executáveis, com dependências, aceites, rastreabilidade e fronteiras de colaboração.
- **Dependências:** [Fase 04](#fase-04), tecnicamente concluída. Sua revisão e validação humanas permanecem pendentes.
- **Base Git:** `docs/05-backlog-definitivo` deriva de `docs/04-agents-definitivo` em `58edf8763d1d9c54a88bb514e06147b9d4667aee`, com o [PR #4](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/4) aberto na definição da base. O ajuste de revisão `9797014` também é ancestral.
- **Responsáveis:** Implementação, revisão técnica e validação funcional a definir.
- **Status:** 🟠 AGUARDANDO REVISÃO.
- **Critérios de conclusão:** Fichas com limites, dependências, requisitos e aceites verificáveis. Marco mínimo delimitado, matriz acadêmica completa e fluxo de seleção e manutenção verificável.
- **Entrega técnica:** Concluída no plano documental. Cadernos por macrofase, grafo de dependências, cobertura acadêmica e dez cenários de continuidade conferidos. O [PR #5](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/5) foi integrado a `docs/04-agents-definitivo` em `7545b60`. O [PR complementar #9](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/9) integrou a Fase 05 à `main` em `163d16e`. Revisão independente e validação funcional pendentes.

## Fase 06

**Inicialização técnica** · 🟠 AGUARDANDO REVISÃO

Validar a stack Windows e criar o build modular mínimo. Ferramentas UCRT64 identificadas, executável e testes iniciais compilados e raylib vinculada. As três entregas chegaram à `main` pelo [PR #18](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/18). Revisão independente e validação funcional pendentes.

[Consultar as 3 tarefas da Fase 06](docs/backlog/06.md).

## Fase 07

**Base executável e marco colaborativo** · 🔵 EM ANDAMENTO

A [janela](docs/backlog/07.md#0701) e o [loop](docs/backlog/07.md#0702) estão na `main` em `8ed18d1`. O [menu](docs/backlog/07.md#0703) tem entrega técnica local, com evidência parcial de RF01. As três tarefas aguardam revisão independente e validação funcional. A [07.04](docs/backlog/07.md#0704) permanece pendente.

[Consultar as 4 tarefas da Fase 07](docs/backlog/07.md).

### Manutenção do nome público

[Issue #23](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/issues/23) · 🟠 AGUARDANDO REVISÃO. Guilherme Ribeiro Liebig (`GuilhermeRLiebig`) iniciou a correção em 2026-12-28, na branch `fix/23-nome-publico` a partir de `origin/main` em `2066005`, com o menu da 07.03 integrado. A revisão técnica independente está **A definir**. A validação manual por Guilherme está registrada abaixo. A integração permanece pendente.

O aceite desta manutenção exige **Vampire Survivors** na janela, no letreiro e na documentação pública atual, com a composição gótica e o comportamento do menu preservados. Em Linux/Docker, os builds Debug e Release passaram, com CTest 6/6 em ambos. Em Release, a janela X11 informou o título oficial, exibiu o letreiro completo em 1280 × 720 e 1280 × 501 e encerrou com código 0. Os logs e as capturas estão em `build/docker/` na cópia de trabalho da manutenção. O checkout Windows da 07.04 continua referenciado à revisão definida na Issue #21.

Guilherme Ribeiro Liebig confirmou dez testes manuais nesta revisão: abertura do jogo, letreiro Vampire Survivors, título da janela, ausência de cortes ou sobreposições, preservação da identidade visual, navegação pelas setas e Enter, abertura das instruções, retorno com Esc, encerramento por Sair e encerramento pelo botão X. Todos passaram. Os resultados e as capturas são acompanhados na [Issue #23](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/issues/23).

## Fase 08

**Fundamentos da simulação** · ⚪ PENDENTE

Entregar contratos determinísticos, arena, movimento, câmera e ciclo de vida de entidades. Verificar as regras fundamentais sem janela e oferecer projeções de leitura à aplicação.

[Consultar as 5 tarefas da Fase 08](docs/backlog/08.md).

## Fase 09

**Jogabilidade e regras da partida** · ⚪ PENDENTE

Implementar a partida, do primeiro surgimento ao desfecho, com os dois adicionais escolhidos. Exercitar combate, XP, ondas, eventos, quebráveis, chefe, baú e resultado por cenários determinísticos.

[Consultar as 18 tarefas da Fase 09](docs/backlog/09.md).

## Fase 10

**Apresentação e experiência** · ⚪ PENDENTE

Dar forma jogável e identidade visual e sonora à partida. Demonstrar navegação, janela adaptável, sessão jogável, telas finais e sinais audiovisuais representativos.

[Consultar as 10 tarefas da Fase 10](docs/backlog/10.md).

## Fase 11

**Persistência e ranking** · ⚪ PENDENTE

Registrar resultados em SQLite e exibir a classificação. Gravar e reabrir com dados íntegros, desempate estável e fluxo acessível pelo menu e resultado.

[Consultar as 5 tarefas da Fase 11](docs/backlog/11.md).

## Fase 12

**Qualidade e entrega acadêmica** · ⚪ PENDENTE

Consolidar evidências, ajustar a experiência e preparar demonstração e distribuição. Verificar requisitos, relatório DA-01, cenário de carga e execução em Windows segundo as condições de entrega confirmadas.

[Consultar as 8 tarefas da Fase 12](docs/backlog/12.md).

## Base inicial para desenvolvimento colaborativo

**Marco pendente.** São seis entregas técnicas, cinco delas na `main` e nenhuma das sete com todos os marcos comprovados. A sequência para a equipe segue abaixo.

| ID | Resultado necessário |
| --- | --- |
| [06.01](docs/backlog/06.md#0601) | Ambiente Windows UCRT64 e Git verificados, com roteiro reproduzível. |
| [06.02](docs/backlog/06.md#0602) | Presets CMake/Ninja, executável mínimo e teste sem janela via CTest. |
| [06.03](docs/backlog/06.md#0603) | raylib fixada e vinculada no build, necessária para abrir a janela da base. |
| [07.01](docs/backlog/07.md#0701) | Janela com abertura e encerramento ordenado. |
| [07.02](docs/backlog/07.md#0702) | Loop real com entrada, atualização, desenho e relógio testável. |
| [07.03](docs/backlog/07.md#0703) | Menu gráfico simples, navegação por teclado, instruções e saída. |
| [07.04](docs/backlog/07.md#0704) | Build, teste e execução confirmados em checkout limpo, com revisão, validação e referência para os colegas. |

A base é disponibilizada pela revisão integrada e acessível à equipe. O aceite de [07.04](docs/backlog/07.md#0704) cobre a reprodução do fluxo por outra sessão. Iniciar Jogo e Ranking estão identificados como indisponíveis na 07.03. Sessão de gameplay, conteúdo final, áudio funcional e SQLite começam após o marco. Assim, o executável inicial oferece uma superfície comum sem exigir a implementação de regras antes da divisão do trabalho.

## Trabalho em paralelo

A cadeia de 06.01 a 07.04 é sequencial porque cada saída é necessária à etapa seguinte. Depois do marco, as frentes abaixo são exemplos de alocação temporária. Alterne implementação, revisão técnica independente e validação funcional entre os três integrantes. Finalizar uma tarefa libera o insumo que ela fornece, conforme o estado registrado, sem esperar toda a macrofase.

| Momento | Simulação | Apresentação | Dados, integração ou qualidade |
| --- | --- | --- | --- |
| Imediatamente após o marco | [08.01](docs/backlog/08.md#0801) · sessão e relógio | [10.01](docs/backlog/10.md#1001) · arte da arena e perfis | [12.01](docs/backlog/12.md#1201) · condições e roteiro acadêmico |
| Com a base da sessão disponível | [08.02](docs/backlog/08.md#0802) · arena e sólidos | [10.03](docs/backlog/10.md#1003) · arte dos inimigos, após 10.01 | [11.01](docs/backlog/11.md#1101) · integração isolada do SQLite |
| Com as dependências de cada ficha satisfeitas | [09.12](docs/backlog/09.md#0912) · ondas e escalada | [10.02](docs/backlog/10.md#1002) · seleção e navegação | [11.02](docs/backlog/11.md#1102) · esquema e gravação, após 11.01 |

**Contratos e encontros.** Comece pelos [contratos de arquitetura](docs/ARQUITETURA.md#propriedade-e-contratos). [08.01](docs/backlog/08.md#0801) estabiliza comandos, tempo, identificação, projeções e fatos. [08.02](docs/backlog/08.md#0802) entrega consultas a sólidos. [09.05](docs/backlog/09.md#0905), [09.06](docs/backlog/09.md#0906) ligam lotes de ataques e eliminação aos sistemas que os consomem. [09.10](docs/backlog/09.md#0910), [09.11](docs/backlog/09.md#0911), [09.16](docs/backlog/09.md#0916), [09.17](docs/backlog/09.md#0917) conectam XP, escolhas, baú e desfecho. [09.18](docs/backlog/09.md#0918), [11.02](docs/backlog/11.md#1102), [11.04](docs/backlog/11.md#1104), [11.05](docs/backlog/11.md#1105) ligam resultado, gravação e telas por contratos de dados. As telas podem usar fixtures com o formato acordado. A integração audiovisual e as regressões de ponta a ponta convergem em [10.10](docs/backlog/10.md#1010), [12.02](docs/backlog/12.md#1202).

**Conflitos previsíveis.** CMake de raiz, presets, ponto de entrada, máquina de estados, catálogo de configurações e tipos compartilhados têm edição coordenada. Declare arquivos e contratos na reserva. Combine um responsável pelo ponto comum durante cada integração, use módulos e arquivos próprios para testes e registre alterações de contrato com consumidores e unidades. Preserve os limites entre `gameplay` e os adaptadores.

**Backlog e status.** Cada entrega atualiza sua própria ficha e o resumo necessário no STATUS. Use Issue ou PR para informar a mudança à equipe enquanto ela está fora da base compartilhada. Antes de entregar, compare com os registros mais recentes, preserve as linhas dos demais, recompute totais pelas fichas e mantenha as cinco entregas mais recentes. Quando duas entregas mudarem o painel, coordene a resolução por ID e recalcule depois da integração, sem sobrescrever ou inferir aprovações de outros integrantes. [Git e documentação](AGENTS.md#5-git-entrega-e-documentação)

## Rastreabilidade acadêmica

A tabela liga o [catálogo](docs/REQUISITOS.md) às tarefas responsáveis pela implementação ou produção e às verificações de aceite. As tarefas também vinculam as decisões DP usadas. A cobertura é de planejamento. O atendimento continua a depender da execução e das evidências. [12.08](docs/backlog/12.md#1208) consolida as evidências de todos os itens em escopo.

| Item | Classe | Implementação ou produção | Verificação |
| --- | --- | --- | --- |
| [RF01](docs/REQUISITOS.md#rf01) | Funcional obrigatório | [07.03](docs/backlog/07.md#0703), [10.02](docs/backlog/10.md#1002), [11.05](docs/backlog/11.md#1105) | [11.05](docs/backlog/11.md#1105), [12.02](docs/backlog/12.md#1202) |
| [RF02](docs/REQUISITOS.md#rf02) | Funcional obrigatório | [09.02](docs/backlog/09.md#0902), [09.09](docs/backlog/09.md#0909), [10.02](docs/backlog/10.md#1002) | [10.02](docs/backlog/10.md#1002), [12.02](docs/backlog/12.md#1202) |
| [RF03](docs/REQUISITOS.md#rf03) | Funcional obrigatório | [08.01](docs/backlog/08.md#0801), [08.02](docs/backlog/08.md#0802), [09.02](docs/backlog/09.md#0902), [10.02](docs/backlog/10.md#1002) | [10.02](docs/backlog/10.md#1002), [12.02](docs/backlog/12.md#1202) |
| [RF04](docs/REQUISITOS.md#rf04) | Funcional obrigatório | [08.03](docs/backlog/08.md#0803), [10.02](docs/backlog/10.md#1002) | [08.03](docs/backlog/08.md#0803), [12.02](docs/backlog/12.md#1202) |
| [RF05](docs/REQUISITOS.md#rf05) | Funcional obrigatório | [09.12](docs/backlog/09.md#0912) | [09.12](docs/backlog/09.md#0912), [12.02](docs/backlog/12.md#1202) |
| [RF06](docs/REQUISITOS.md#rf06) | Funcional obrigatório | [09.06](docs/backlog/09.md#0906), [09.07](docs/backlog/09.md#0907), [09.08](docs/backlog/09.md#0908) | [09.06](docs/backlog/09.md#0906), [12.02](docs/backlog/12.md#1202) |
| [RF07](docs/REQUISITOS.md#rf07) | Funcional obrigatório | [09.01](docs/backlog/09.md#0901), [09.06](docs/backlog/09.md#0906), [09.07](docs/backlog/09.md#0907), [09.08](docs/backlog/09.md#0908) | [12.02](docs/backlog/12.md#1202) |
| [RF08](docs/REQUISITOS.md#rf08) | Funcional obrigatório | [09.05](docs/backlog/09.md#0905), [09.06](docs/backlog/09.md#0906), [09.07](docs/backlog/09.md#0907), [09.08](docs/backlog/09.md#0908) | [09.05](docs/backlog/09.md#0905), [12.02](docs/backlog/12.md#1202) |
| [RF09](docs/REQUISITOS.md#rf09) | Funcional obrigatório | [09.17](docs/backlog/09.md#0917), [09.18](docs/backlog/09.md#0918), [10.07](docs/backlog/10.md#1007) | [09.17](docs/backlog/09.md#0917), [12.02](docs/backlog/12.md#1202) |
| [RF11](docs/REQUISITOS.md#rf11) | Funcional obrigatório | [09.10](docs/backlog/09.md#0910) | [09.10](docs/backlog/09.md#0910), [12.02](docs/backlog/12.md#1202) |
| [RF12](docs/REQUISITOS.md#rf12) | Funcional obrigatório | [09.10](docs/backlog/09.md#0910) | [09.10](docs/backlog/09.md#0910), [12.02](docs/backlog/12.md#1202) |
| [RF13](docs/REQUISITOS.md#rf13) | Funcional obrigatório | [09.10](docs/backlog/09.md#0910) | [09.10](docs/backlog/09.md#0910), [12.02](docs/backlog/12.md#1202) |
| [RF14](docs/REQUISITOS.md#rf14) | Funcional obrigatório | [09.11](docs/backlog/09.md#0911), [10.06](docs/backlog/10.md#1006) | [10.06](docs/backlog/10.md#1006), [12.02](docs/backlog/12.md#1202) |
| [RF15](docs/REQUISITOS.md#rf15) | Funcional obrigatório | [09.01](docs/backlog/09.md#0901), [09.11](docs/backlog/09.md#0911) | [09.01](docs/backlog/09.md#0901), [12.02](docs/backlog/12.md#1202) |
| [RF16](docs/REQUISITOS.md#rf16) | Funcional obrigatório | [09.02](docs/backlog/09.md#0902), [09.09](docs/backlog/09.md#0909), [10.02](docs/backlog/10.md#1002) | [09.02](docs/backlog/09.md#0902), [12.02](docs/backlog/12.md#1202) |
| [RF17](docs/REQUISITOS.md#rf17) | Funcional obrigatório | [09.02](docs/backlog/09.md#0902), [09.09](docs/backlog/09.md#0909), [10.02](docs/backlog/10.md#1002) | [09.02](docs/backlog/09.md#0902), [12.02](docs/backlog/12.md#1202) |
| [RF18](docs/REQUISITOS.md#rf18) | Funcional obrigatório | [09.01](docs/backlog/09.md#0901), [09.06](docs/backlog/09.md#0906), [09.07](docs/backlog/09.md#0907), [09.08](docs/backlog/09.md#0908) | [12.02](docs/backlog/12.md#1202) |
| [RF19](docs/REQUISITOS.md#rf19) | Funcional obrigatório | [09.01](docs/backlog/09.md#0901), [09.11](docs/backlog/09.md#0911), [09.16](docs/backlog/09.md#0916), [10.06](docs/backlog/10.md#1006) | [10.06](docs/backlog/10.md#1006), [12.02](docs/backlog/12.md#1202) |
| [RF20](docs/REQUISITOS.md#rf20) | Funcional obrigatório | [09.06](docs/backlog/09.md#0906), [09.07](docs/backlog/09.md#0907), [09.08](docs/backlog/09.md#0908) | [09.06](docs/backlog/09.md#0906), [12.02](docs/backlog/12.md#1202) |
| [RF21](docs/REQUISITOS.md#rf21) | Funcional obrigatório | [09.11](docs/backlog/09.md#0911), [10.06](docs/backlog/10.md#1006) | [10.06](docs/backlog/10.md#1006), [12.02](docs/backlog/12.md#1202) |
| [RF22-A](docs/REQUISITOS.md#rf22-a) | Funcional obrigatório | [09.03](docs/backlog/09.md#0903), [09.04](docs/backlog/09.md#0904), [09.12](docs/backlog/09.md#0912) | [09.12](docs/backlog/09.md#0912), [12.02](docs/backlog/12.md#1202) |
| [RF22-B](docs/REQUISITOS.md#rf22-b) | Funcional obrigatório | [09.13](docs/backlog/09.md#0913) | [09.13](docs/backlog/09.md#0913), [12.02](docs/backlog/12.md#1202) |
| [RF26](docs/REQUISITOS.md#rf26) | Funcional obrigatório | [09.16](docs/backlog/09.md#0916), [09.17](docs/backlog/09.md#0917), [10.06](docs/backlog/10.md#1006) | [10.06](docs/backlog/10.md#1006), [12.02](docs/backlog/12.md#1202) |
| [RF27](docs/REQUISITOS.md#rf27) | Funcional obrigatório | [09.14](docs/backlog/09.md#0914) | [09.14](docs/backlog/09.md#0914), [12.02](docs/backlog/12.md#1202) |
| [RF28](docs/REQUISITOS.md#rf28) | Funcional obrigatório | [09.12](docs/backlog/09.md#0912) | [09.12](docs/backlog/09.md#0912), [12.03](docs/backlog/12.md#1203) |
| [RF29](docs/REQUISITOS.md#rf29) | Funcional obrigatório | [09.12](docs/backlog/09.md#0912) | [09.12](docs/backlog/09.md#0912), [12.02](docs/backlog/12.md#1202) |
| [RF30](docs/REQUISITOS.md#rf30) | Funcional obrigatório | [08.01](docs/backlog/08.md#0801), [09.17](docs/backlog/09.md#0917), [10.05](docs/backlog/10.md#1005) | [08.01](docs/backlog/08.md#0801), [12.02](docs/backlog/12.md#1202) |
| [RF32](docs/REQUISITOS.md#rf32) | Funcional obrigatório | [09.18](docs/backlog/09.md#0918), [10.07](docs/backlog/10.md#1007) | [09.18](docs/backlog/09.md#0918), [12.02](docs/backlog/12.md#1202) |
| [RF33](docs/REQUISITOS.md#rf33) | Funcional obrigatório | [11.02](docs/backlog/11.md#1102), [11.04](docs/backlog/11.md#1104) | [11.04](docs/backlog/11.md#1104), [12.02](docs/backlog/12.md#1202) |
| [RF34](docs/REQUISITOS.md#rf34) | Funcional obrigatório | [11.03](docs/backlog/11.md#1103), [11.05](docs/backlog/11.md#1105) | [11.05](docs/backlog/11.md#1105), [12.02](docs/backlog/12.md#1202) |
| [RF35](docs/REQUISITOS.md#rf35) | Adicional selecionado | [09.15](docs/backlog/09.md#0915) | [09.15](docs/backlog/09.md#0915), [12.02](docs/backlog/12.md#1202) |
| [RF38](docs/REQUISITOS.md#rf38) | Adicional selecionado | [09.14](docs/backlog/09.md#0914) | [09.14](docs/backlog/09.md#0914), [12.02](docs/backlog/12.md#1202) |
| [RNF01](docs/REQUISITOS.md#rnf01) | Obrigatório | [11.01](docs/backlog/11.md#1101), [11.02](docs/backlog/11.md#1102), [11.03](docs/backlog/11.md#1103), [11.04](docs/backlog/11.md#1104), [11.05](docs/backlog/11.md#1105) | [11.05](docs/backlog/11.md#1105), [12.06](docs/backlog/12.md#1206) |
| [RNF02](docs/REQUISITOS.md#rnf02) | Obrigatório e transversal | [06.02](docs/backlog/06.md#0602), [08.01](docs/backlog/08.md#0801), [08.05](docs/backlog/08.md#0805) | [12.02](docs/backlog/12.md#1202) |
| [RNF03](docs/REQUISITOS.md#rnf03) | Opcional no título, com ambiguidade no enunciado | [06.02](docs/backlog/06.md#0602), [09.05](docs/backlog/09.md#0905), [09.06](docs/backlog/09.md#0906), [09.10](docs/backlog/09.md#0910), [09.12](docs/backlog/09.md#0912), [09.18](docs/backlog/09.md#0918) | [12.02](docs/backlog/12.md#1202) |
| [RNF05](docs/REQUISITOS.md#rnf05) | Obrigatório | [10.08](docs/backlog/10.md#1008), [10.09](docs/backlog/10.md#1009), [10.10](docs/backlog/10.md#1010) | [10.10](docs/backlog/10.md#1010), [12.02](docs/backlog/12.md#1202) |
| [RNF06](docs/REQUISITOS.md#rnf06) | Obrigatório, com critério a acordar em DP-24 | [10.08](docs/backlog/10.md#1008), [10.09](docs/backlog/10.md#1009), [12.04](docs/backlog/12.md#1204), [12.05](docs/backlog/12.md#1205) | [12.05](docs/backlog/12.md#1205) |
| [DA-01](docs/REQUISITOS.md#da-01) | Entrega acadêmica | [12.01](docs/backlog/12.md#1201), [12.07](docs/backlog/12.md#1207) | [12.07](docs/backlog/12.md#1207), [12.08](docs/backlog/12.md#1208) |
| [RF36](docs/REQUISITOS.md#rf36), [RF37](docs/REQUISITOS.md#rf37), [RF39](docs/REQUISITOS.md#rf39) | Adicionais fora da seleção atual | Sem tarefas de implementação nesta entrega. As passivas de RF02 seguem planejadas. | Conferir escopo em [12.08](docs/backlog/12.md#1208). |

Os IDs [RF22-A](docs/REQUISITOS.md#rf22-a) e [RF22-B](docs/REQUISITOS.md#rf22-b) correspondem a itens diferentes. RF10, RF23, RF24, RF25, RF31 e RNF04 continuam ausentes do catálogo. As ambiguidades de RNF03 e RF39 e as condições de entrega seguem registradas na [análise](docs/ANALISE_REQUISITOS.md#ambiguidades-inconsistências-e-lacunas) e em [DP-26](docs/DECISOES_PENDENTES.md#dp-26).
