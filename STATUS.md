# Status do projeto

## Identificação

| Campo | Valor |
| --- | --- |
| Projeto | Vigília do Ossário |
| Disciplina | Paradigmas da Programação |
| Semestre | 2026.2 |
| Linguagem | C++20 |
| Última atualização | 2026-12-26 |
| Fase atual | [05 — Planejamento detalhado do backlog](BACKLOG.md#fase-05) |
| Situação geral | 🟠 AGUARDANDO REVISÃO — backlog consolidado |
| Próxima tarefa elegível | [06.01 — Ambiente Windows e acesso ao repositório](docs/backlog/06.md#0601), assim que a Fase 06 for autorizada e a base e a reserva forem confirmadas. |
| Marco colaborativo | ⚪ PENDENTE · 0 de 7 tarefas concluídas. [Base inicial para desenvolvimento colaborativo](BACKLOG.md#base-inicial-para-desenvolvimento-colaborativo) |

## Resumo executivo

As fases 00, 00-A e 01 registraram os requisitos, o acompanhamento e a visão de Vigília do Ossário. As fases 02 e 03 estabeleceram a stack documental e a arquitetura, com revisões e validações humanas pendentes. [Game Design](docs/GAME_DESIGN.md) · [Tecnologias](docs/TECNOLOGIAS.md) · [Arquitetura](docs/ARQUITETURA.md)

A Fase 04 documentou o fluxo colaborativo de agentes. O [PR #4](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/4) ainda estava aberto na preparação da Fase 05. A branch de planejamento parte da versão tecnicamente concluída desse guia, com a dependência registrada no backlog. [Base da Fase 05](BACKLOG.md#fase-05)

A Fase 05 detalhou as tarefas de desenvolvimento, os testes por entrega e a cobertura acadêmica. Os primeiros sete itens conduzem à base executável para os colegas. A execução técnica do jogo começa na Fase 06 quando autorizada.

## Indicadores de progresso

### Progresso documental

| Indicador | Total ou estado |
| --- | --- |
| Macrofases | 14 |
| Macrofases concluídas | 3 (00, 00-A e 01) |
| Macrofases em andamento | 1 (02) |
| Macrofases aguardando revisão | 3 (03, 04 e 05) |
| Macrofases aguardando validação | 0 |
| Macrofases bloqueadas | 0 |
| Macrofases pendentes | 7 (06 a 12) |
| Conclusão técnica documentada com revisão pendente | 5 tarefas (02.01, 02.02, 03, 04 e 05) |
| Decisões resolvidas no registro técnico | 18, incluindo DP-01 a DP-09 com revisão humana pendente |
| Decisões provisórias | 5 |
| Decisões pendentes | 3 (DP-20, DP-24 e DP-26) |
| Cobertura acadêmica planejada | 30 RF obrigatórios, RF35, RF38, 5 RNF e DA-01 |

### Tarefas no backlog

| Estado | Total | Documentação (00 a 05) | Desenvolvimento e entrega (06 a 12) |
| --- | ---: | ---: | ---: |
| ⚪ PENDENTE | 53 | 0 | 53 |
| 🔵 EM ANDAMENTO | 0 | 0 | 0 |
| 🟠 AGUARDANDO REVISÃO | 5 | 5 | 0 |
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
| [Fase 03](BACKLOG.md#fase-03) | Arquitetura e padrões | 🟠 AGUARDANDO REVISÃO |
| [Fase 04](BACKLOG.md#fase-04) | Consolidação do AGENTS.md | 🟠 AGUARDANDO REVISÃO |
| [Fase 05](BACKLOG.md#fase-05) | Planejamento detalhado do backlog | 🟠 AGUARDANDO REVISÃO |
| [Fase 06](BACKLOG.md#fase-06) | Inicialização técnica | ⚪ PENDENTE |
| [Fase 07](BACKLOG.md#fase-07) | Base executável e marco colaborativo | ⚪ PENDENTE |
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
| [04 — Consolidação do AGENTS.md](BACKLOG.md#fase-04) | 🟠 AGUARDANDO REVISÃO | Concluída · Guia operacional e dez simulações conceituais | Pendente | Pendente | Pendente · [PR #4](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/4) aberto na definição da base |
| [05 — Planejamento detalhado do backlog](BACKLOG.md#fase-05) | 🟠 AGUARDANDO REVISÃO | Concluída · Backlog, marco, rastreabilidade e auditoria documental | Pendente | Pendente | Pendente · branch dependente registrada no backlog |

## Últimas alterações

| Data | Etapa | Entrega | Resultado da validação |
| --- | --- | --- | --- |
| 2026-12-26 | 05 | Backlog definitivo, marco colaborativo e cobertura acadêmica. | Dependências, aceites, links, indicadores e dez cenários de continuidade conferidos. Revisão e validação humanas pendentes. |
| 2026-12-26 | 04 | Guia operacional para agentes e fluxo colaborativo. | Dez cenários conceituais, links internos e indicadores conferidos. Revisão e validação humanas pendentes. |
| 2026-12-26 | Ajuste de fluxo | Dependências técnicas e revisões humanas separadas no planejamento documental. | Política, estados e base da arquitetura conferidos. |
| 2026-12-26 | 03 | Arquitetura modular, estrutura de diretórios e estratégia de testes e colaboração. | Grafo de dependências, cobertura, links e indicadores conferidos documentalmente. Revisão e validação humanas pendentes. |
| 2026-12-26 | 02.02 | Consolidação das tecnologias, inventário local e plano de preparação do ambiente. | Compatibilidade esperada, fontes, critérios e indicadores conferidos documentalmente. Validação prática prevista para a Fase 06. |

Entregas anteriores permanecem no histórico do Git.

## Pendências e bloqueios

- **Balanceamento experimental.** Validar ritmo de XP e ondas, duração e dificuldade do chefe, atributos complementares, recompensas e pesos do ranking. [Game Design](docs/GAME_DESIGN.md#18-revisão-documental-e-ensaios-futuros)
- **Esclarecimentos acadêmicos.** Confirmar expectativa de RNF03, o que diferenciaria RF39 de RF02 e as condições de entrega acadêmica. O design já planeja três inimigos comuns mais o chefe e aprimoramentos tanto na subida de nível quanto nos baús. [Análise](docs/ANALISE_REQUISITOS.md#ambiguidades-inconsistências-e-lacunas)
- **Ambiente Windows.** Confirmar as ferramentas e permissões nas máquinas da equipe e da apresentação. Nesta máquina, CMake e Ninja de UCRT64 ainda precisam ser instalados na Fase 06. [Inventário](docs/TECNOLOGIAS.md#inventário-local)
- **Revisão e validação humanas.** A equipe ainda deve revisar e validar 02.01, 02.02, 03, 04 e 05. A verificação da versão mínima de GCC segue no checklist da 02.02. [Acompanhamento das entregas](#acompanhamento-das-entregas) · [PR #2](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/2)
- **Liberação da inicialização técnica.** A Fase 06 aguarda autorização. Conferir a revisão de referência e a reserva da 06.01 antes de iniciar.

## Continuidade do desenvolvimento

1. **Ponto de retomada.** Quando a Fase 06 for autorizada, abrir [06.01](docs/backlog/06.md#0601) e confirmar a base, o ambiente e a reserva. Para qualquer preparação dependente de documentos ainda fora da `main`, aplicar a política documentada de branches e registrar a origem. [AGENTS.md](AGENTS.md#dependências-técnicas-e-revisões-humanas)
2. **Consulta inicial.** Usar o protocolo do [AGENTS.md](AGENTS.md#1-iniciar-ou-retomar), o [índice do backlog](BACKLOG.md#índice-por-macrofase) e as fontes vinculadas à ficha. Verificar a ocupação compartilhada e a dependência real antes de editar.
3. **Marco para a equipe.** A passagem aos colegas ocorre após [07.04](docs/backlog/07.md#0704). As frentes de regras, apresentação e dados ou qualidade seguem os contratos e as dependências descritos no [planejamento de colaboração](BACKLOG.md#trabalho-em-paralelo).
4. **Diretrizes e validações pendentes.** Preservar a fantasia gótica original, a arena, a escolha dos adicionais RF35/RF38 e a arquitetura com simulação separada. Validar stack, compilação e CTest em Windows, e medir o desempenho e a curva de jogo nos cenários planejados. [Tecnologias](docs/TECNOLOGIAS.md#preparação-futura-do-ambiente) · [Testes](docs/ARQUITETURA.md#7-estratégia-de-testes)
