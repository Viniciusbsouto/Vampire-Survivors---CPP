# Status do projeto

## Identificação

| Campo | Valor |
| --- | --- |
| Projeto | Vigília do Ossário |
| Disciplina | Paradigmas da Programação |
| Semestre | 2026.2 |
| Linguagem | C++ |
| Última atualização | 2026-12-26 |
| Fase atual | [04 — Consolidação do AGENTS.md](BACKLOG.md#fase-04) |
| Situação geral | 🟠 AGUARDANDO REVISÃO — guia operacional consolidado |
| Próxima ação | Revisar e validar a [Fase 04](BACKLOG.md#fase-04) e tratar as revisões anteriores. A [Fase 05](BACKLOG.md#fase-05) aguarda autorização para preparação. |

## Resumo executivo

As fases 00 e 00-A estabeleceram os requisitos acadêmicos e o processo de acompanhamento. A Fase 01 definiu a visão de Vigília do Ossário, as regras da partida e a cobertura planejada dos requisitos. [Game Design](docs/GAME_DESIGN.md)

A Fase 02 forneceu C++20, o ambiente de trabalho e as escolhas das bibliotecas para a arquitetura. A Fase 03 documentou módulos, contratos, fluxo de simulação, estrutura e testes. A revisão e a validação humanas dessas entregas permanecem pendentes, e a inicialização técnica está prevista para a Fase 06. [Tecnologias](docs/TECNOLOGIAS.md) · [Arquitetura](docs/ARQUITETURA.md)

A Fase 04 consolidou a seleção e reserva de tarefas, o fluxo de execução, as validações e a recuperação de sessões. A entrega está em branch dependente do ajuste de revisão e aguarda revisão humana, validação funcional e integração. [Instruções para agentes](AGENTS.md) · [Base da entrega](BACKLOG.md#fase-04)

## Indicadores de progresso

### Progresso documental

| Indicador | Estado |
| --- | --- |
| Fases concluídas | 3 |
| Fases em andamento | 1 macrofase (02) |
| Fases aguardando revisão | 2 macrofases (03 e 04) |
| Fases pendentes | 2 macrofases (05 e 06) |
| Fases posteriores | 1 agrupamento pendente, com quantidade de fases a definir |
| Fases aguardando validação | 0 |
| Decisões resolvidas no registro técnico | 18, incluindo DP-01 a DP-09 com revisão humana pendente |
| Decisões provisórias | 5 |
| Decisões pendentes | 3 (DP-20, DP-24 e DP-26) |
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
| [Fase 03](BACKLOG.md#fase-03) | Arquitetura e padrões | 🟠 AGUARDANDO REVISÃO |
| [Fase 04](BACKLOG.md#fase-04) | Consolidação do AGENTS.md | 🟠 AGUARDANDO REVISÃO |
| [Fase 05](BACKLOG.md#fase-05) | Planejamento detalhado do backlog | ⚪ PENDENTE |
| [Fase 06](BACKLOG.md#fase-06) | Inicialização técnica | ⚪ PENDENTE |
| [Fases posteriores](BACKLOG.md#fases-posteriores) | Desenvolvimento incremental | ⚪ PENDENTE |

## Acompanhamento das entregas

| Entrega | Estado | Conclusão técnica | Revisão humana | Validação funcional | Integração na `main` |
| --- | --- | --- | --- | --- | --- |
| [02.01 — Definição do padrão de C++](BACKLOG.md#0201--definição-do-padrão-de-c) | 🟠 AGUARDANDO REVISÃO | Concluída · C++20 registrado em [DP-01](docs/DECISOES_PENDENTES.md#dp-01) | Pendente | Pendente | [PR #1](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/1) integrado |
| [02.02 — Consolidação das tecnologias do projeto](BACKLOG.md#0202--consolidação-das-tecnologias-do-projeto) | 🟠 AGUARDANDO REVISÃO | Concluída · Stack e estratégia de ambiente documentadas | Pendente | Pendente | [PR #2](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/2) integrado |
| [03 — Arquitetura e padrões](BACKLOG.md#fase-03) | 🟠 AGUARDANDO REVISÃO | Concluída · Módulos, contratos, diretórios e testes documentados | Pendente | Pendente | [PR #3](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/3) integrado em `a3b17db` |
| [04 — Consolidação do AGENTS.md](BACKLOG.md#fase-04) | 🟠 AGUARDANDO REVISÃO | Concluída · Guia operacional e dez simulações conceituais | Pendente | Pendente | Pendente · branch dependente registrada no backlog |

## Últimas alterações

| Data | Etapa | Entrega | Resultado da validação |
| --- | --- | --- | --- |
| 2026-12-26 | 04 | Guia operacional para agentes e fluxo colaborativo. | Dez cenários conceituais, links internos e indicadores conferidos. Revisão e validação humanas pendentes. |
| 2026-12-26 | Ajuste de fluxo | Dependências técnicas e revisões humanas separadas no planejamento documental. | Política, estados e base da arquitetura conferidos. |
| 2026-12-26 | 03 | Arquitetura modular, estrutura de diretórios e estratégia de testes e colaboração. | Grafo de dependências, cobertura, links e indicadores conferidos documentalmente. Revisão e validação humanas pendentes. |
| 2026-12-26 | 02.02 | Consolidação das tecnologias, inventário local e plano de preparação do ambiente. | Compatibilidade esperada, fontes, critérios e indicadores conferidos documentalmente. Validação prática prevista para a Fase 06. |
| 2026-12-26 | 02.01 | Comparação das edições de C++ e escolha técnica de C++20. | Critérios e escopo conferidos documentalmente. Revisão técnica e validação funcional humanas pendentes. |

Entregas anteriores permanecem no histórico do Git.

## Pendências e bloqueios

- **Balanceamento experimental.** Validar ritmo de XP e ondas, duração e dificuldade do chefe, atributos complementares, recompensas e pesos do ranking. [Game Design](docs/GAME_DESIGN.md#18-revisão-documental-e-ensaios-futuros)
- **Esclarecimentos acadêmicos.** Confirmar expectativa de RNF03, o que diferenciaria RF39 de RF02 e as condições de entrega acadêmica. O design já planeja três inimigos comuns mais o chefe e aprimoramentos tanto na subida de nível quanto nos baús. [Análise](docs/ANALISE_REQUISITOS.md#ambiguidades-inconsistências-e-lacunas)
- **Ambiente Windows.** Confirmar as ferramentas e permissões nas máquinas da equipe e da apresentação. Nesta máquina, CMake e Ninja de UCRT64 ainda precisam ser instalados na Fase 06. [Inventário](docs/TECNOLOGIAS.md#inventário-local)
- **Revisão e validação humanas.** A equipe ainda deve revisar e validar as entregas 02.01, 02.02, 03 e 04. A verificação da versão mínima de GCC segue no checklist da 02.02. [Acompanhamento das entregas](#acompanhamento-das-entregas) · [PR #2](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/2)

## Continuidade do desenvolvimento

1. **Ponto de retomada.** A [Fase 04](BACKLOG.md#fase-04) tem entrega técnica consultável. Quando a preparação documental da [Fase 05](BACKLOG.md#fase-05) for autorizada, usar uma base que contenha o guia operacional e suas dependências. Se o guia ainda estiver fora da `main`, registrar a branch dependente. As revisões e validações humanas seguem pendentes. [Política de dependências](AGENTS.md#dependências-técnicas-e-revisões-humanas)
2. **Consulta inicial.** Usar o protocolo do [AGENTS.md](AGENTS.md#1-iniciar-ou-retomar) e a seção pertinente do [BACKLOG.md](BACKLOG.md). Consultar as demais fontes conforme a tarefa.
3. **Diretrizes estabelecidas.** C++ em Windows com PowerShell. Fantasia gótica original, arena limitada, combate automático, chefe com coleta de baú antes da vitória e RF35/RF38 como adicionais selecionados.
4. **Restrições.** Seguir a ordem e as dependências do backlog. Registrar as evidências técnicas e as revisões ou validações humanas efetivamente realizadas. Manter o progresso no repositório e o histórico no Git, sem ZIP, relatórios externos ou cópias por fase. Pacotes de distribuição final somente por solicitação explícita.
5. **Validações futuras.** Verificar em Windows a configuração e a compilação da stack. Validar fronteiras entre módulos e executar os testes disponíveis quando houver base técnica. Medir desempenho e balanceamento quando houver implementação. [Preparação futura](docs/TECNOLOGIAS.md#preparação-futura-do-ambiente) · [Estratégia de testes](docs/ARQUITETURA.md#7-estratégia-de-testes)
