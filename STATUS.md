# Status do projeto

## Identificação

| Campo | Valor |
| --- | --- |
| Projeto | Vigília do Ossário |
| Disciplina | Paradigmas da Programação |
| Semestre | 2026.2 |
| Linguagem | C++ |
| Última atualização | 2026-12-26 |
| Fase atual | 01 — Visão e mecânicas do jogo |
| Situação geral | 🟢 CONCLUÍDO — Game Design validado documentalmente |
| Próxima etapa | [Fase 02 — Definição de tecnologias](BACKLOG.md#fase-02) |

## Resumo executivo

As fases 00 e 00-A estabeleceram os requisitos acadêmicos e o processo de acompanhamento. A Fase 01 define a visão de Vigília do Ossário, as regras da partida e a cobertura planejada dos requisitos. A aplicação aguarda definição de tecnologias, arquitetura e inicialização técnica. [Game Design](docs/GAME_DESIGN.md)

## Indicadores de progresso

### Progresso documental

| Indicador | Estado |
| --- | --- |
| Fases concluídas | 3 |
| Fases pendentes | 6 registros, incluindo o agrupamento das fases posteriores |
| Fases aguardando validação | 0 |
| Tarefas concluídas | 3 macrofases |
| Tarefas em andamento | 0 |
| Tarefas aguardando validação | 0 |
| Tarefas bloqueadas | 0 |
| Decisões resolvidas | 9 |
| Decisões provisórias | 5 |
| Decisões pendentes | 12 |
| RF obrigatórios contemplados no planejamento | 30 de 30 |
| RNF analisados no planejamento | 5 de 5, incluindo 1 rotulado como opcional |

As tarefas são contadas por macrofase até a Fase 05. O **percentual global ainda não é mensurável**. [Backlog](BACKLOG.md) · [Decisões](docs/DECISOES_PENDENTES.md) · [Rastreabilidade do design](docs/GAME_DESIGN.md#17-matriz-de-rastreabilidade)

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
| [Fase 02](BACKLOG.md#fase-02) | Definição de tecnologias | ⚪ PENDENTE |
| [Fase 03](BACKLOG.md#fase-03) | Arquitetura e padrões | ⚪ PENDENTE |
| [Fase 04](BACKLOG.md#fase-04) | Consolidação do AGENTS.md | ⚪ PENDENTE |
| [Fase 05](BACKLOG.md#fase-05) | Planejamento detalhado do backlog | ⚪ PENDENTE |
| [Fase 06](BACKLOG.md#fase-06) | Inicialização técnica | ⚪ PENDENTE |
| [Fases posteriores](BACKLOG.md#fases-posteriores) | Desenvolvimento incremental | ⚪ PENDENTE |

## Últimas alterações

| Data | Etapa | Entrega | Resultado da validação |
| --- | --- | --- | --- |
| 2026-12-26 | 01 | Game Design de Vigília do Ossário, rastreabilidade e decisões de gameplay. | Cobertura, links, transições, fórmulas e exemplos verificados. |
| 2026-12-26 | 00-A | Governança documental e ajuste de RNF03 no commit `848e733`. | Links, estados, contagens e arquivos revisados. |
| 2026-12-26 | 00 | Catálogo, análise e decisões iniciais no commit `998fae9`. | Documentação conferida com as fontes acadêmicas e validada no Git. |

## Pendências e bloqueios

- **Balanceamento experimental.** Validar ritmo de XP e ondas, duração e dificuldade do chefe, atributos complementares, recompensas e pesos do ranking. [Game Design](docs/GAME_DESIGN.md#18-revisão-documental-e-ensaios-futuros)
- **Esclarecimentos acadêmicos.** Confirmar expectativa de RNF03, o que diferenciaria RF39 de RF02 e as condições de entrega acadêmica. O design já planeja três inimigos comuns mais o chefe e aprimoramentos tanto na subida de nível quanto nos baús. [Análise](docs/ANALISE_REQUISITOS.md#ambiguidades-inconsistências-e-lacunas)
- **Decisões técnicas.** Permanecem para suas fases, incluindo bibliotecas, compilação, banco relacional e arquitetura. [Registro de decisões](docs/DECISOES_PENDENTES.md)
- **Git.** A referência local de acompanhamento `origin/main` está ausente. O trabalho local segue sem bloqueios.

## Continuidade do desenvolvimento

1. **Ponto de retomada.** A Fase 01 está concluída. Quando autorizada, iniciar a [Fase 02](BACKLOG.md#fase-02) pela comparação das tecnologias necessárias.
2. **Consulta inicial.** Ler [AGENTS.md](AGENTS.md) e [BACKLOG.md](BACKLOG.md), verificar o Git e consultar o [Game Design](docs/GAME_DESIGN.md), os [requisitos](docs/REQUISITOS.md), a [análise](docs/ANALISE_REQUISITOS.md) e as [decisões](docs/DECISOES_PENDENTES.md).
3. **Diretrizes estabelecidas.** C++ em Windows com PowerShell. Fantasia gótica original, arena limitada, combate automático, chefe com coleta de baú antes da vitória e RF35/RF38 como adicionais selecionados.
4. **Restrições.** Respeitar escopo e fases. Manter o progresso no repositório e o histórico no Git, sem ZIP, relatórios externos ou cópias por fase. Pacotes de distribuição final somente por solicitação explícita.
5. **Validações futuras.** Comparar tecnologias pelos requisitos e pelo ambiente Windows. Validar critérios de aceite, balanceamento, desempenho, compilação e testes nas fases correspondentes.
