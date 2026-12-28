# Status do projeto

## Identificação

| Campo | Valor |
| --- | --- |
| Projeto | Vigília do Ossário |
| Disciplina | Paradigmas da Programação |
| Semestre | 2026.2 |
| Linguagem | C++20 |
| Última atualização | 2026-12-28 |
| Fase atual | [07 — Base executável e marco colaborativo](BACKLOG.md#fase-07) |
| Situação geral | 🔵 EM ANDAMENTO. 07.01 publicada no PR #15 e 07.02 local, ambas aguardando revisão. |
| Próxima tarefa prevista | [07.03 — Menu inicial simples e navegação essencial](docs/backlog/07.md#0703). Confirmar autorização, base com a 07.02 e reserva antes de iniciar. |
| Marco colaborativo | ⚪ PENDENTE · 0 de 7 tarefas concluídas. [Base inicial para desenvolvimento colaborativo](BACKLOG.md#base-inicial-para-desenvolvimento-colaborativo) |

## Resumo executivo

As fases 00, 00-A e 01 registraram os requisitos, o acompanhamento e a visão de Vigília do Ossário. As fases 02 e 03 estabeleceram a stack documental e a arquitetura, com revisões e validações humanas pendentes. [Game Design](docs/GAME_DESIGN.md) · [Tecnologias](docs/TECNOLOGIAS.md) · [Arquitetura](docs/ARQUITETURA.md)

A Fase 04 foi integrada à `main` pelo PR #4. O backlog definitivo e o ambiente Windows foram integrados a `docs/04-agents-definitivo` pelos PRs #5 e #7. Os PRs #9, #12, #10, #13 e #15 apresentam respectivamente os diffs isolados do backlog, 06.01, 06.02, 06.03 e 07.01. [Acompanhamento das entregas](#acompanhamento-das-entregas)

A Fase 06 verificou a toolchain UCRT64, os presets CMake/Ninja e o vínculo estático da raylib 6.2. A 07.01 abriu a janela gráfica. A 07.02 separou entrada, passos de diagnóstico e desenho. O menu e o aceite em checkout limpo permanecem pendentes. [Validação da janela](docs/TECNOLOGIAS.md#janela-e-validação-da-0701) · [Validação do loop](docs/TECNOLOGIAS.md#loop-e-validação-da-0702)

## Indicadores de progresso

### Progresso documental

| Indicador | Total ou estado |
| --- | --- |
| Macrofases | 14 |
| Macrofases concluídas | 3 (00, 00-A e 01) |
| Macrofases em andamento | 2 (02 e 07) |
| Macrofases aguardando revisão | 4 (03, 04, 05 e 06) |
| Macrofases aguardando validação | 0 |
| Macrofases bloqueadas | 0 |
| Macrofases pendentes | 5 (08 a 12) |
| Entregas técnicas com revisão pendente | 10 tarefas (02.01, 02.02, 03, 04, 05, 06.01, 06.02, 06.03, 07.01 e 07.02) |
| Decisões resolvidas no registro técnico | 18, incluindo DP-01 a DP-09 com revisão humana pendente |
| Decisões provisórias | 5 |
| Decisões pendentes | 3 (DP-20, DP-24 e DP-26) |
| Cobertura acadêmica planejada | 30 RF obrigatórios, RF35, RF38, 5 RNF e DA-01 |

### Tarefas no backlog

| Estado | Total | Documentação (00 a 05) | Desenvolvimento e entrega (06 a 12) |
| --- | ---: | ---: | ---: |
| ⚪ PENDENTE | 48 | 0 | 48 |
| 🔵 EM ANDAMENTO | 0 | 0 | 0 |
| 🟠 AGUARDANDO REVISÃO | 10 | 5 | 5 |
| 🟡 AGUARDANDO VALIDAÇÃO | 0 | 0 | 0 |
| 🔴 BLOQUEADO | 0 | 0 | 0 |
| 🟢 CONCLUÍDO | 3 | 3 | 0 |
| **Total planejado** | **61** | **8** | **53** |

A macrofase 02 está aberta com suas duas tarefas em revisão. A contagem do backlog mantém separados macrofases, tarefas e marco colaborativo. [Critério de contagem](BACKLOG.md#seleção-e-registro-da-tarefa) · [Rastreabilidade acadêmica](BACKLOG.md#rastreabilidade-acadêmica) · [Decisões](docs/DECISOES_PENDENTES.md)

### Progresso de implementação

| Indicador | Estado |
| --- | --- |
| Requisitos funcionais obrigatórios atendidos | 0 de 30 |
| Requisitos adicionais selecionados no planejamento | 2 de 5, RF35 e RF38 |
| Requisitos adicionais atendidos | 0 |
| Requisitos não funcionais atendidos | 0 de 5 |
| Testes distintos do projeto executados / aprovados / reprovados | 5 / 5 / 0 no código entregue, em Debug e Release |
| Estado da compilação | Aplicação gráfica, raylib estática e cinco testes compilados com Ninja em Debug e Release. Builds limpos e incrementais verificados. |

A entrega acadêmica DA-01 está pendente. [Catálogo acadêmico](docs/REQUISITOS.md#da-01)

## Acompanhamento das fases

| Etapa | Título | Estado |
| --- | --- | --- |
| [Fase 00](BACKLOG.md#fase-00) | Documentação e análise de requisitos | 🟢 CONCLUÍDO |
| [Fase 00-A](BACKLOG.md#fase-00-a) | Controle permanente de progresso | 🟢 CONCLUÍDO |
| [Fase 01](BACKLOG.md#fase-01) | Visão e mecânicas do jogo | 🟢 CONCLUÍDO |
| [Fase 02](BACKLOG.md#fase-02) | Definição de tecnologias | 🔵 EM ANDAMENTO |
| [Fase 03](BACKLOG.md#fase-03) | Arquitetura e padrões | 🟠 AGUARDANDO REVISÃO |
| [Fase 04](BACKLOG.md#fase-04) | Consolidação do AGENTS.md | 🟠 AGUARDANDO REVISÃO |
| [Fase 05](BACKLOG.md#fase-05) | Planejamento detalhado do backlog | 🟠 AGUARDANDO REVISÃO |
| [Fase 06](BACKLOG.md#fase-06) | Inicialização técnica | 🟠 AGUARDANDO REVISÃO |
| [Fase 07](BACKLOG.md#fase-07) | Base executável e marco colaborativo | 🔵 EM ANDAMENTO |
| [Fase 08](BACKLOG.md#fase-08) | Fundamentos da simulação | ⚪ PENDENTE |
| [Fase 09](BACKLOG.md#fase-09) | Jogabilidade e regras da partida | ⚪ PENDENTE |
| [Fase 10](BACKLOG.md#fase-10) | Apresentação e experiência | ⚪ PENDENTE |
| [Fase 11](BACKLOG.md#fase-11) | Persistência e ranking | ⚪ PENDENTE |
| [Fase 12](BACKLOG.md#fase-12) | Qualidade e entrega acadêmica | ⚪ PENDENTE |

## Acompanhamento das entregas

| Entrega | Estado | Conclusão técnica | Revisão humana | Validação funcional | Integração na `main` |
| --- | --- | --- | --- | --- | --- |
| [02.01 — Definição do padrão de C++](BACKLOG.md#0201--definição-do-padrão-de-c) | 🟠 AGUARDANDO REVISÃO | Concluída · C++20 registrado em [DP-01](docs/DECISOES_PENDENTES.md#dp-01) | Pendente | Pendente | [PR #1](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/1) integrado |
| [02.02 — Consolidação das tecnologias do projeto](BACKLOG.md#0202--consolidação-das-tecnologias-do-projeto) | 🟠 AGUARDANDO REVISÃO | Concluída · Stack e estratégia de ambiente documentadas | Pendente | Pendente | [PR #2](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/2) integrado |
| [03 — Arquitetura e padrões](BACKLOG.md#fase-03) | 🟠 AGUARDANDO REVISÃO | Concluída · Módulos, contratos, diretórios e testes documentados | Pendente | Pendente | [PR #3](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/3) integrado em `a3b17db` |
| [04 — Consolidação do AGENTS.md](BACKLOG.md#fase-04) | 🟠 AGUARDANDO REVISÃO | Concluída · Guia operacional e dez simulações conceituais | Pendente | Pendente | [PR #4](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/4) integrado em `1ae4ffe` |
| [05 — Planejamento detalhado do backlog](BACKLOG.md#fase-05) | 🟠 AGUARDANDO REVISÃO | Concluída · Backlog, marco, rastreabilidade e auditoria documental | Pendente | Pendente | Pendente na `main` · [PR #5](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/5) integrado na branch do #4 e [PR #9](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/9) aberto para a `main` |
| [06.01 — Ambiente Windows e acesso ao repositório](docs/backlog/06.md#0601) | 🟠 AGUARDANDO REVISÃO | Concluída · Ferramentas, acesso e sondas UCRT64 verificados em uma máquina | Pendente | Pendente | Pendente na `main` · [PR #7](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/7) integrado na branch do #4 e [PR #12](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/12) aberto sobre a branch do backlog |
| [06.02 — Build modular, primeiro executável e CTest](docs/backlog/06.md#0602) | 🟠 AGUARDANDO REVISÃO | Concluída · Build e teste inicial verificados em Debug e Release | Pendente | Pendente | Pendente · [PR #10](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/10) aberto para a branch do #4 |
| [06.03 — Integração da raylib no build](docs/backlog/06.md#0603) | 🟠 AGUARDANDO REVISÃO | Concluída · raylib 6.2 estática com prova sem janela e core isolado | Pendente | Pendente | Pendente · [PR #13](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/13) aberto sobre a branch da 06.02 |
| [07.01 — Janela e ciclo de vida](docs/backlog/07.md#0701) | 🟠 AGUARDANDO REVISÃO | Concluída · Abertura, resposta a comandos do Windows e saída verificadas | Pendente | Pendente | Pendente · [PR #15](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/15) sobre a branch da 06.03 e [Issue #14](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/issues/14) |
| [07.02 — Loop principal e agendamento de passos](docs/backlog/07.md#0702) | 🟠 AGUARDANDO REVISÃO | Concluída · Ordem, tempo, entrada, foco e encerramento verificados | Pendente | Pendente | Pendente · Entrega local sobre `8f68247` e [Issue #16](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/issues/16) |

## Últimas alterações

| Data | Etapa | Entrega | Resultado da validação |
| --- | --- | --- | --- |
| 2026-12-28 | 07.02 | Loop com passos fixos de diagnóstico e leitura única por quadro. | Debug e Release, CTest 5/5, janela redimensionada, foco, Escape e saída verificados no Windows. |
| 2026-12-28 | 07.01 | Primeira janela e fechamento por RAII. | Debug e Release limpos, CTest 3/3, abertura e encerramento verificados no Windows. |
| 2026-12-27 | 06.03 | raylib 6.2 estática fixada por revisão e teste de vínculo. | Build limpo e incremental em Debug e Release, CTest 2/2, confirmação de `GetColor` e teste isolado de core. |
| 2026-12-26 | 06.02 | Presets Ninja, executável de diagnóstico e primeiro teste CTest. | Builds novos e incrementais, execução e CTest em Debug e Release. Falha introduzida temporariamente detectada em Release. |
| 2026-12-26 | 06.01 | Preparação Windows/UCRT64 e guia reproduzível. | Origem, versões e alvo verificados. C e C++20 compilaram e executaram em sondas isoladas. As demais máquinas ainda precisam de verificação. |

Entregas anteriores permanecem no histórico do Git.

## Pendências e bloqueios

- **Balanceamento experimental.** Validar ritmo de XP e ondas, duração e dificuldade do chefe, atributos complementares, recompensas e pesos do ranking. [Game Design](docs/GAME_DESIGN.md#18-revisão-documental-e-ensaios-futuros)
- **Esclarecimentos acadêmicos.** Confirmar expectativa de RNF03, o que diferenciaria RF39 de RF02 e as condições de entrega acadêmica. O design já planeja três inimigos comuns mais o chefe e aprimoramentos tanto na subida de nível quanto nos baús. [Análise](docs/ANALISE_REQUISITOS.md#ambiguidades-inconsistências-e-lacunas)
- **Ambiente Windows.** GCC/G++, CMake, Ninja e CTest de UCRT64 estão disponíveis no ambiente verificado. Cada integrante deve validar ferramentas, permissões e acesso em sua máquina. O ambiente da apresentação também está pendente. [Diagnóstico da 06.01](docs/TECNOLOGIAS.md#diagnóstico-da-0601)
- **Revisão e validação humanas.** A equipe ainda deve revisar e validar as dez entregas em revisão. A verificação da versão mínima de GCC segue no checklist da 02.02. [Acompanhamento das entregas](#acompanhamento-das-entregas) · [PR #2](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/2)
- **Integração.** A sequência proposta na `main` é backlog (#9), 06.01 (#12), 06.02 (#10), 06.03 (#13) e 07.01 (#15). Antes de alterar a base de cada PR dependente para `main`, confirmar que a entrega anterior já está lá e que a comparação contém somente o diff pretendido. A publicação da 07.02 exige autorização própria.

## Continuidade do desenvolvimento

1. **Ponto de retomada.** A [07.02](docs/backlog/07.md#0702) aguarda revisão em `feature/07.02-loop-principal`. Para iniciar a [07.03](docs/backlog/07.md#0703), confirmar autorização e reserva exclusiva. Partir de uma revisão que contenha o loop, repetir CTest e verificar a janela. Usar a mesma leitura de entrada para navegação, sem encaminhar ações do menu aos passos. [AGENTS.md](AGENTS.md#dependências-técnicas-e-revisões-humanas)
2. **Consulta inicial.** Usar o protocolo do [AGENTS.md](AGENTS.md#1-iniciar-ou-retomar), o [índice do backlog](BACKLOG.md#índice-por-macrofase) e as fontes vinculadas à ficha. Verificar a ocupação compartilhada e a dependência real antes de editar.
3. **Marco para a equipe.** A passagem aos colegas ocorre após [07.04](docs/backlog/07.md#0704). As frentes de regras, apresentação e dados ou qualidade seguem os contratos e as dependências descritos no [planejamento de colaboração](BACKLOG.md#trabalho-em-paralelo).
4. **Diretrizes e validações pendentes.** Preservar a fantasia gótica original, a arena, a escolha dos adicionais RF35/RF38 e a arquitetura com simulação separada. Reproduzir o build e o CTest nas demais máquinas e medir o desempenho e a curva de jogo nos cenários planejados. [Tecnologias](docs/TECNOLOGIAS.md#build-inicial-da-0602) · [Testes](docs/ARQUITETURA.md#7-estratégia-de-testes)
