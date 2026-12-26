# Status do projeto

## Identificação

| Campo | Valor |
| --- | --- |
| Projeto | Jogo acadêmico de sobrevivência em C++ |
| Disciplina | Paradigmas da Programação |
| Semestre | 2026.2 |
| Linguagem | C++ |
| Última atualização | 2026-12-26 |
| Fase atual | 00-A — Controle permanente de progresso |
| Situação geral | 🟢 CONCLUÍDO — governança documental validada |
| Próxima etapa | [Fase 01 — Visão e mecânicas do jogo](BACKLOG.md#fase-01) |

## Resumo executivo

A Fase 00 organizou as exigências acadêmicas, a análise e o registro de decisões. A Fase 00-A instituiu o painel de progresso, o backlog preliminar e as regras de continuidade. O jogo ainda aguarda inicialização técnica e implementação. O próximo objetivo é documentar a visão e o ciclo de partida do jogo de sobrevivência gótico.

## Indicadores de progresso

### Progresso documental

| Indicador | Estado |
| --- | --- |
| Fases concluídas | 2 |
| Fases pendentes | 7 registros, incluindo o agrupamento das fases posteriores |
| Fases aguardando validação | 0 |
| Tarefas concluídas | 2 macrofases |
| Tarefas em andamento | 0 |
| Tarefas aguardando validação | 0 |
| Tarefas bloqueadas | 0 |
| Decisões resolvidas | 0 |
| Decisões pendentes | 26 |

As tarefas são contadas por macrofase até a decomposição na Fase 05. O **percentual global ainda não é mensurável**. As fontes dos indicadores são o [backlog](BACKLOG.md) e o [registro de decisões](docs/DECISOES_PENDENTES.md).

### Progresso de implementação

| Indicador | Estado |
| --- | --- |
| Requisitos funcionais obrigatórios atendidos | 0 de 30 |
| Requisitos adicionais selecionados | 0 de 5 disponíveis. Mínimo exigido de 2. |
| Requisitos adicionais atendidos | 0 |
| Requisitos não funcionais atendidos | 0 de 5, incluindo 1 rotulado como opcional |
| Testes do jogo executados | 0 |
| Testes do jogo aprovados | 0 |
| Testes do jogo reprovados | 0 |
| Estado da compilação | Pendente de inicialização técnica |

Os requisitos e seus critérios estão no [catálogo acadêmico](docs/REQUISITOS.md). A entrega acadêmica [DA-01](docs/REQUISITOS.md#da-01) está pendente.

## Acompanhamento das fases

| Etapa | Título | Estado |
| --- | --- | --- |
| [Fase 00](BACKLOG.md#fase-00) | Documentação e análise de requisitos | 🟢 CONCLUÍDO |
| [Fase 00-A](BACKLOG.md#fase-00-a) | Controle permanente de progresso | 🟢 CONCLUÍDO |
| [Fase 01](BACKLOG.md#fase-01) | Visão e mecânicas do jogo | ⚪ PENDENTE |
| [Fase 02](BACKLOG.md#fase-02) | Definição de tecnologias | ⚪ PENDENTE |
| [Fase 03](BACKLOG.md#fase-03) | Arquitetura e padrões | ⚪ PENDENTE |
| [Fase 04](BACKLOG.md#fase-04) | Consolidação do AGENTS.md | ⚪ PENDENTE |
| [Fase 05](BACKLOG.md#fase-05) | Planejamento detalhado do backlog | ⚪ PENDENTE |
| [Fase 06](BACKLOG.md#fase-06) | Inicialização técnica | ⚪ PENDENTE |
| [Fases posteriores](BACKLOG.md#fases-posteriores) | Desenvolvimento incremental | ⚪ PENDENTE |

## Últimas alterações

| Data | Etapa | Entrega | Resultado da validação |
| --- | --- | --- | --- |
| 2026-12-26 | 00-A | Painel, backlog preliminar, regras de continuidade e ajuste de RNF03. | Links, estados, contagens e arquivos revisados. |
| 2026-12-26 | 00 | Catálogo de requisitos, análise e registro inicial de decisões no commit `998fae9`. | Documentação conferida com as fontes acadêmicas e validada no Git. |

## Pendências e bloqueios

- **Esclarecimentos acadêmicos.** Confirmar a contagem de inimigos e chefe, a distinção entre RF02 e RF39, a abrangência das melhorias via baú, a expectativa sobre RNF03 e as condições de entrega. [Análise de requisitos](docs/ANALISE_REQUISITOS.md#ambiguidades-inconsistências-e-lacunas)
- **Decisões de jogo e técnicas.** As 26 decisões continuam em aberto, incluindo a seleção de adicionais. [Registro de decisões](docs/DECISOES_PENDENTES.md)
- **Git.** A referência local de acompanhamento `origin/main` está ausente. O trabalho local segue sem bloqueios.

## Continuidade do desenvolvimento

1. **Ponto de retomada.** As fases 00 e 00-A estão concluídas. Quando autorizada, iniciar a [Fase 01](BACKLOG.md#fase-01) pela visão do jogo e pelo ciclo de partida.
2. **Consulta inicial.** Ler [AGENTS.md](AGENTS.md) e [BACKLOG.md](BACKLOG.md), verificar o Git e consultar os [requisitos](docs/REQUISITOS.md), a [análise](docs/ANALISE_REQUISITOS.md) e as [decisões](docs/DECISOES_PENDENTES.md).
3. **Diretrizes estabelecidas.** C++ em Windows com PowerShell. Jogo original de fantasia gótica com vampiros, monstros, hordas e sobrevivência. Governança de progresso no repositório e histórico no Git.
4. **Restrições.** Respeitar o escopo autorizado e a ordem das fases. Manter o progresso nos documentos do repositório, sem ZIP, relatórios externos ou cópias por fase. Gerar pacote de distribuição final somente por solicitação explícita.
5. **Validações futuras.** Conferir a visão com as exigências acadêmicas. Validar os critérios de aceite, a compilação e os testes do jogo nas fases correspondentes.
