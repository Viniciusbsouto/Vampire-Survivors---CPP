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
| Situação geral | 🔵 EM ANDAMENTO. 06.01 a 07.03 integradas à `main`. 07.04 com roteiro documentado e aceite Windows pendente. |
| Próxima ação | Retomar a [07.04](docs/backlog/07.md#0704) em Windows/UCRT64. Reserva de Guilherme Ribeiro Liebig na [Issue #21](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/issues/21). |
| Marco colaborativo | ⚪ PENDENTE · 0 de 7 tarefas concluídas. [Base inicial para desenvolvimento colaborativo](BACKLOG.md#base-inicial-para-desenvolvimento-colaborativo) |

## Resumo executivo

As fases 00, 00-A e 01 registraram os requisitos, o acompanhamento e a visão de Vigília do Ossário. As fases 02 e 03 estabeleceram a stack documental e a arquitetura, com revisões e validações humanas pendentes. [Game Design](docs/GAME_DESIGN.md) · [Tecnologias](docs/TECNOLOGIAS.md) · [Arquitetura](docs/ARQUITETURA.md)

O backlog definitivo entrou na `main` pelo [PR #9](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/9) após os PRs intermediários #5 e #7 da cadeia documental e de ambiente. Os PRs #12, #10, #13 e #15 tiveram destinos intermediários. O [PR #17](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/17) integrou `f4e29ff` à branch da 07.01 em `a4973c0`. O [PR #18](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/18) integrou essa branch à `main` em `8ed18d1`, já com a 07.02. [Acompanhamento das entregas](#acompanhamento-das-entregas)

A Fase 06 verificou a toolchain UCRT64, os presets CMake/Ninja e o vínculo estático da raylib 6.2. A 07.01 abriu a janela gráfica. A 07.02 separou entrada, passos de diagnóstico e desenho. A [07.03](docs/backlog/07.md#0703) acrescentou menu e instruções. Seis das sete tarefas do marco têm entrega técnica integrada à `main`. A 07.04 registra a reprodução em Linux e aguarda o checkout limpo em Windows. Revisões independentes e validações funcionais da equipe permanecem pendentes.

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
| Entregas técnicas com revisão pendente | 11 tarefas (02.01, 02.02, 03, 04, 05, 06.01, 06.02, 06.03, 07.01, 07.02 e 07.03) |
| Decisões resolvidas no registro técnico | 18, incluindo DP-01 a DP-09 com revisão humana pendente |
| Decisões provisórias | 5 |
| Decisões pendentes | 3 (DP-20, DP-24 e DP-26) |
| Cobertura acadêmica planejada | 30 RF obrigatórios, RF35, RF38, 5 RNF e DA-01 |

### Tarefas no backlog

| Estado | Total | Documentação (00 a 05) | Desenvolvimento e entrega (06 a 12) |
| --- | ---: | ---: | ---: |
| ⚪ PENDENTE | 46 | 0 | 46 |
| 🔵 EM ANDAMENTO | 0 | 0 | 0 |
| 🟠 AGUARDANDO REVISÃO | 11 | 5 | 6 |
| 🟡 AGUARDANDO VALIDAÇÃO | 0 | 0 | 0 |
| 🔴 BLOQUEADO | 1 | 0 | 1 |
| 🟢 CONCLUÍDO | 3 | 3 | 0 |
| **Total planejado** | **61** | **8** | **53** |

A macrofase 02 está aberta com suas duas tarefas em revisão. A contagem do backlog mantém separados macrofases, tarefas e marco colaborativo. [Critério de contagem](BACKLOG.md#seleção-e-registro-da-tarefa) · [Rastreabilidade acadêmica](BACKLOG.md#rastreabilidade-acadêmica) · [Decisões](docs/DECISOES_PENDENTES.md)

### Progresso de implementação

| Indicador | Estado |
| --- | --- |
| Requisitos funcionais obrigatórios atendidos | 0 de 30 · RF01 parcial na 07.03 |
| Requisitos adicionais selecionados no planejamento | 2 de 5, RF35 e RF38 |
| Requisitos adicionais atendidos | 0 |
| Requisitos não funcionais atendidos | 0 de 5 |
| Testes distintos do projeto executados / aprovados / reprovados | 6 / 6 / 0 no código entregue, em Debug e Release |
| Estado da compilação | Aplicação gráfica, raylib estática e seis testes compilados com Ninja em Debug e Release. Builds limpos e incrementais verificados. |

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
| [05 — Planejamento detalhado do backlog](BACKLOG.md#fase-05) | 🟠 AGUARDANDO REVISÃO | Concluída · Backlog, marco, rastreabilidade e auditoria documental | Pendente | Pendente | [PR #9](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/9) em `163d16e` |
| [06.01 — Ambiente Windows e acesso ao repositório](docs/backlog/06.md#0601) | 🟠 AGUARDANDO REVISÃO | Concluída · Ferramentas, acesso e sondas UCRT64 verificados em uma máquina | Pendente | Pendente | [PR #18](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/18) em `8ed18d1` após [PR #12](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/12) |
| [06.02 — Build modular, primeiro executável e CTest](docs/backlog/06.md#0602) | 🟠 AGUARDANDO REVISÃO | Concluída · Build e teste inicial verificados em Debug e Release | Pendente | Pendente | [PR #18](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/18) em `8ed18d1` após [PR #10](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/10) |
| [06.03 — Integração da raylib no build](docs/backlog/06.md#0603) | 🟠 AGUARDANDO REVISÃO | Concluída · raylib 6.2 estática com prova sem janela e core isolado | Pendente | Pendente | [PR #18](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/18) em `8ed18d1` após [PR #13](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/13) |
| [07.01 — Janela e ciclo de vida](docs/backlog/07.md#0701) | 🟠 AGUARDANDO REVISÃO | Concluída · Abertura, resposta a comandos do Windows e saída verificadas | Pendente | Pendente | [PR #18](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/18) em `8ed18d1` após [PR #15](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/15) |
| [07.02 — Loop principal e agendamento de passos](docs/backlog/07.md#0702) | 🟠 AGUARDANDO REVISÃO | Concluída · Ordem, tempo, entrada, foco e encerramento verificados | Pendente | Pendente | [PR #18](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/18) em `8ed18d1` após [PR #17](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/17) |
| [07.03 — Menu inicial](docs/backlog/07.md#0703) | 🟠 AGUARDANDO REVISÃO | Concluída · Navegação, instruções e saída verificadas | Pendente | Aceite da equipe pendente | [PR #20](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/20) em `2066005` |
| [07.04 — Aceite em checkout limpo](docs/backlog/07.md#0704) | 🔴 BLOQUEADO | Roteiro documentado e verificação Linux com CTest 6/6 nos dois presets | Pendente · A definir | Nove verificações do menu em Linux aprovadas por Guilherme. Aceite em clone Windows pendente | Pendente · [Issue #21](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/issues/21) |

## Últimas alterações

| Data | Etapa | Entrega | Resultado da validação |
| --- | --- | --- | --- |
| 2026-12-28 | 07.03 | Menu por teclado, instruções e indicação das opções futuras. | Debug e Release, CTest 6/6, [verificações no Windows](docs/TECNOLOGIAS.md#menu-e-validação-da-0703). |
| 2026-12-28 | 07.02 | Loop com passos fixos de diagnóstico e leitura única por quadro. | Debug e Release, CTest 5/5, janela redimensionada, foco, Escape e saída verificados no Windows. |
| 2026-12-28 | 07.01 | Primeira janela e fechamento por RAII. | Debug e Release limpos, CTest 3/3, abertura e encerramento verificados no Windows. |
| 2026-12-27 | 06.03 | raylib 6.2 estática fixada por revisão e teste de vínculo. | Build limpo e incremental em Debug e Release, CTest 2/2, confirmação de `GetColor` e teste isolado de core. |
| 2026-12-26 | 06.02 | Presets Ninja, executável de diagnóstico e primeiro teste CTest. | Builds novos e incrementais, execução e CTest em Debug e Release. Falha introduzida temporariamente detectada em Release. |


Entregas anteriores permanecem no histórico do Git.

## Pendências e bloqueios

- **Balanceamento experimental.** Validar ritmo de XP e ondas, duração e dificuldade do chefe, atributos complementares, recompensas e pesos do ranking. [Game Design](docs/GAME_DESIGN.md#18-revisão-documental-e-ensaios-futuros)
- **Esclarecimentos acadêmicos.** Confirmar expectativa de RNF03, o que diferenciaria RF39 de RF02 e as condições de entrega acadêmica. O design já planeja três inimigos comuns mais o chefe e aprimoramentos tanto na subida de nível quanto nos baús. [Análise](docs/ANALISE_REQUISITOS.md#ambiguidades-inconsistências-e-lacunas)
- **Ambiente Windows.** GCC/G++, CMake, Ninja e CTest de UCRT64 estão disponíveis no ambiente verificado. Cada integrante deve validar ferramentas, permissões e acesso em sua máquina. O ambiente da apresentação também está pendente. [Diagnóstico da 06.01](docs/TECNOLOGIAS.md#diagnóstico-da-0601)
- **Revisão e validação humanas.** A equipe ainda deve revisar e validar as onze entregas em revisão. A verificação da versão mínima de GCC segue no checklist da 02.02. [Acompanhamento das entregas](#acompanhamento-das-entregas) · [PR #2](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/2)
- **Aceite da 07.04.** Falta executar o roteiro em Windows/UCRT64, em clone separado com espaços e acentos no caminho, e registrar o aceite, a revisão independente e a integração do registro. [Roteiro](docs/TECNOLOGIAS.md#aceite-em-checkout-limpo-da-0704)

## Continuidade do desenvolvimento

1. **Ponto de retomada.** Reproduzir a revisão `2066005` em checkout limpo no Windows. Registrar responsável, ambiente e resultados na [07.04](docs/backlog/07.md#0704) e acompanhar a revisão pela [Issue #21](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/issues/21).
2. **Consulta inicial.** Usar o protocolo do [AGENTS.md](AGENTS.md#1-iniciar-ou-retomar), o [índice do backlog](BACKLOG.md#índice-por-macrofase) e as fontes vinculadas à ficha. Verificar a ocupação compartilhada e a dependência real antes de editar.
3. **Marco para a equipe.** Após o aceite, a revisão e a integração da [07.04](docs/backlog/07.md#0704), confirmar a liberação e a reserva da [08.01](docs/backlog/08.md#0801). As demais frentes seguem o [planejamento de colaboração](BACKLOG.md#trabalho-em-paralelo).
4. **Diretrizes e validações pendentes.** Preservar a fantasia gótica original, a arena, a escolha dos adicionais RF35/RF38 e a arquitetura com simulação separada. Reproduzir o build e o CTest nas demais máquinas e medir o desempenho e a curva de jogo nos cenários planejados. [Tecnologias](docs/TECNOLOGIAS.md#build-inicial-da-0602) · [Testes](docs/ARQUITETURA.md#7-estratégia-de-testes)
