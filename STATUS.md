# Status do projeto

## Identificação

| Campo | Valor |
| --- | --- |
| Projeto | Vigília do Ossário |
| Disciplina | Paradigmas da Programação |
| Semestre | 2026.2 |
| Linguagem | C++ |
| Última atualização | 2026-12-26 |
| Fase atual | [02 — Definição de tecnologias](BACKLOG.md#fase-02) |
| Situação geral | 🔵 EM ANDAMENTO — duas entregas documentais prontas para revisão |
| Próxima ação | Revisão técnica das entregas [02.01](BACKLOG.md#0201--definição-do-padrão-de-c) e [02.02](BACKLOG.md#0202--consolidação-das-tecnologias-do-projeto) |

## Resumo executivo

As fases 00 e 00-A estabeleceram os requisitos acadêmicos e o processo de acompanhamento. A Fase 01 define a visão de Vigília do Ossário, as regras da partida e a cobertura planejada dos requisitos. A aplicação aguarda definição de tecnologias, arquitetura e inicialização técnica. [Game Design](docs/GAME_DESIGN.md)

A 02.01 registrou C++20. A 02.02 consolidou a escolha do compilador, do ambiente e das tecnologias restantes, com um inventário local e um plano de preparação para os três integrantes. A execução das tarefas de implementação continua individual. A revisão e a validação humanas das duas entregas estão pendentes. [Padrão de C++](docs/TECNOLOGIAS.md#padrão-de-c) · [Stack consolidada](docs/TECNOLOGIAS.md#stack-consolidada)

## Indicadores de progresso

### Progresso documental

| Indicador | Estado |
| --- | --- |
| Fases concluídas | 3 |
| Fases em andamento | 1 macrofase (02) |
| Fases pendentes | 4 macrofases (03 a 06) |
| Fases posteriores | 1 agrupamento pendente, com quantidade de fases a definir |
| Fases aguardando validação | 0 |
| Decisões resolvidas no registro técnico | 15, incluindo DP-01 a DP-06 com revisão humana pendente |
| Decisões provisórias | 5 |
| Decisões pendentes | 6, incluindo a estratégia de testes em DP-08 |
| RF obrigatórios contemplados no planejamento | 30 de 30 |
| RNF analisados no planejamento | 5 de 5, incluindo 1 rotulado como opcional |

### Entregas da Fase 02

| Estado | Entregas |
| --- | ---: |
| ⚪ PENDENTE | 0 |
| 🔵 EM ANDAMENTO | 0 |
| 🟠 AGUARDANDO REVISÃO | 2 |
| 🟡 AGUARDANDO VALIDAÇÃO | 0 |
| 🔴 BLOQUEADO | 0 |
| 🟢 CONCLUÍDO | 0 |

As entregas contabilizadas são 02.01 e 02.02. Os oito itens originais de 02.02 a 02.09 são subtarefas internas da entrega consolidada. O **percentual global ainda não é mensurável**, pois o backlog das fases seguintes ainda será detalhado. [Backlog](BACKLOG.md) · [Decisões](docs/DECISOES_PENDENTES.md) · [Rastreabilidade do design](docs/GAME_DESIGN.md#17-matriz-de-rastreabilidade)

### Progresso de implementação

| Indicador | Estado |
| --- | --- |
| Requisitos funcionais obrigatórios atendidos | 0 de 30 |
| Requisitos adicionais selecionados no planejamento | 2 de 5, RF35 e RF38 |
| Requisitos adicionais atendidos | 0 |
| Requisitos não funcionais atendidos | 0 de 5 |
| Testes do jogo executados / aprovados / reprovados | 0 / 0 / 0 |
| Estado da compilação | Pendente de inicialização técnica |

A entrega acadêmica DA-01 está pendente. [Catálogo acadêmico](docs/REQUISITOS.md#da-01)

## Acompanhamento das fases

| Etapa | Título | Estado |
| --- | --- | --- |
| [Fase 00](BACKLOG.md#fase-00) | Documentação e análise de requisitos | 🟢 CONCLUÍDO |
| [Fase 00-A](BACKLOG.md#fase-00-a) | Controle permanente de progresso | 🟢 CONCLUÍDO |
| [Fase 01](BACKLOG.md#fase-01) | Visão e mecânicas do jogo | 🟢 CONCLUÍDO |
| [Fase 02](BACKLOG.md#fase-02) | Definição de tecnologias | 🔵 EM ANDAMENTO |
| [Fase 03](BACKLOG.md#fase-03) | Arquitetura e padrões | ⚪ PENDENTE |
| [Fase 04](BACKLOG.md#fase-04) | Consolidação do AGENTS.md | ⚪ PENDENTE |
| [Fase 05](BACKLOG.md#fase-05) | Planejamento detalhado do backlog | ⚪ PENDENTE |
| [Fase 06](BACKLOG.md#fase-06) | Inicialização técnica | ⚪ PENDENTE |
| [Fases posteriores](BACKLOG.md#fases-posteriores) | Desenvolvimento incremental | ⚪ PENDENTE |

## Acompanhamento das entregas

| Entrega | Estado | Entrega técnica | Revisão e validação humanas |
| --- | --- | --- | --- |
| [02.01 — Definição do padrão de C++](BACKLOG.md#0201--definição-do-padrão-de-c) | 🟠 AGUARDANDO REVISÃO | Concluída · C++20 registrado em [DP-01](docs/DECISOES_PENDENTES.md#dp-01) | Pendentes. O [PR #1](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/1) foi integrado à `main` e não tem revisão registrada. |
| [02.02 — Consolidação das tecnologias do projeto](BACKLOG.md#0202--consolidação-das-tecnologias-do-projeto) | 🟠 AGUARDANDO REVISÃO | Concluída · Stack e estratégia de ambiente documentadas | Pendentes. Responsáveis a definir no backlog. |

## Últimas alterações

| Data | Etapa | Entrega | Resultado da validação |
| --- | --- | --- | --- |
| 2026-12-26 | 02.02 | Consolidação das tecnologias, inventário local e plano de preparação do ambiente. | Compatibilidade esperada, fontes, critérios e indicadores conferidos documentalmente. Validação prática prevista para a Fase 06. |
| 2026-12-26 | 02.01 | Comparação das edições de C++ e escolha técnica de C++20. | Critérios e escopo conferidos documentalmente. Revisão técnica e validação funcional humanas pendentes. |
| 2026-12-26 | Organização da equipe | Fluxo de trabalho para três integrantes e nove tarefas planejadas para a Fase 02. | Links, identificadores, dependências, estados e escopo conferidos documentalmente. |
| 2026-12-26 | 01 | Game Design de Vigília do Ossário, rastreabilidade e decisões de gameplay. | Cobertura, links, transições, fórmulas e exemplos verificados. |
| 2026-12-26 | 00-A | Governança documental e ajuste de RNF03 no commit `848e733`. | Links, estados, contagens e arquivos revisados. |
| 2026-12-26 | 00 | Catálogo, análise e decisões iniciais no commit `998fae9`. | Documentação conferida com as fontes acadêmicas e validada no Git. |

## Pendências e bloqueios

- **Balanceamento experimental.** Validar ritmo de XP e ondas, duração e dificuldade do chefe, atributos complementares, recompensas e pesos do ranking. [Game Design](docs/GAME_DESIGN.md#18-revisão-documental-e-ensaios-futuros)
- **Esclarecimentos acadêmicos.** Confirmar expectativa de RNF03, o que diferenciaria RF39 de RF02 e as condições de entrega acadêmica. O design já planeja três inimigos comuns mais o chefe e aprimoramentos tanto na subida de nível quanto nos baús. [Análise](docs/ANALISE_REQUISITOS.md#ambiguidades-inconsistências-e-lacunas)
- **Ambiente Windows.** Confirmar as ferramentas e permissões nas máquinas da equipe e da apresentação. Nesta máquina, CMake e Ninja de UCRT64 ainda precisam ser instalados na Fase 06. [Inventário](docs/TECNOLOGIAS.md#inventário-local)

## Continuidade do desenvolvimento

1. **Ponto de retomada.** Revisar e validar as entregas [02.01](BACKLOG.md#0201--definição-do-padrão-de-c) e [02.02](BACKLOG.md#0202--consolidação-das-tecnologias-do-projeto) com a equipe antes de encerrar a Fase 02. A Fase 03 permanece pendente.
2. **Consulta inicial.** Ler [AGENTS.md](AGENTS.md) e [BACKLOG.md](BACKLOG.md), verificar o Git e consultar o [Game Design](docs/GAME_DESIGN.md), os [requisitos](docs/REQUISITOS.md), a [análise](docs/ANALISE_REQUISITOS.md) e as [decisões](docs/DECISOES_PENDENTES.md).
3. **Diretrizes estabelecidas.** C++ em Windows com PowerShell. Fantasia gótica original, arena limitada, combate automático, chefe com coleta de baú antes da vitória e RF35/RF38 como adicionais selecionados.
4. **Restrições.** Seguir a ordem e as dependências do backlog. Registrar as evidências técnicas e as revisões ou validações humanas efetivamente realizadas. Manter o progresso no repositório e o histórico no Git, sem ZIP, relatórios externos ou cópias por fase. Pacotes de distribuição final somente por solicitação explícita.
5. **Validações futuras.** Verificar em Windows a configuração e a compilação da stack, executar os testes disponíveis e validar desempenho e balanceamento quando houver implementação. [Preparação futura](docs/TECNOLOGIAS.md#preparação-futura-do-ambiente)
