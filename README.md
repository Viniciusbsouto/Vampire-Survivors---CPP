# Vampire Survivors

Projeto da disciplina **Paradigmas da Programação**, semestre **2026.2**. O objetivo é desenvolver em **C++**, para **Windows**, um jogo de sobrevivência com progressão em partida, combate automático e hordas de monstros. O projeto acadêmico tem cenário e personagens próprios, com fantasia gótica, vampiros e monstros. O jogo comercial homônimo serve de referência temática e mecânica.

## Estado do projeto

A [07.03](docs/backlog/07.md#0703) abre o menu inicial. Use ↑ e ↓ para navegar, Enter para confirmar e Esc para voltar das instruções. Sair fecha a janela. Iniciar Jogo e Ranking aparecem como **Em breve**. O [STATUS.md](STATUS.md) acompanha as entregas e a integração.

Para compilar no Windows, prepare a [sessão PowerShell com UCRT64](docs/TECNOLOGIAS.md#preparo-do-ambiente-windows-em-powershell) e siga os [comandos de build, testes e execução do loop](docs/TECNOLOGIAS.md#loop-e-validação-da-0702).

## Documentação

| Documento | Conteúdo |
| --- | --- |
| [Painel de progresso](STATUS.md) | Estado atual, indicadores, entregas recentes e ponto de retomada. |
| [Backlog](BACKLOG.md) | Planejamento, dependências e critérios de conclusão das fases. |
| [Instruções para agentes](AGENTS.md) | Regras de organização, validação e continuidade do trabalho. |
| [Game Design — Vampire Survivors](docs/GAME_DESIGN.md) | Visão do jogo, regras de partida, direção visual e cobertura planejada dos requisitos. |
| [Requisitos acadêmicos](docs/REQUISITOS.md) | Catálogo, fontes, exemplos, critérios de aceite e matriz de rastreabilidade. |
| [Análise de requisitos](docs/ANALISE_REQUISITOS.md) | Escopo, relações entre sistemas, riscos, ambiguidades e comparação dos adicionais. |
| [Tecnologias](docs/TECNOLOGIAS.md) | Padrão de C++, stack consolidada, inventário e preparação futura do ambiente Windows. |
| [Arquitetura](docs/ARQUITETURA.md) | Módulos, contratos, organização de diretórios, fluxo de execução e estratégia de testes. |
| [Decisões pendentes](docs/DECISOES_PENDENTES.md) | Alternativas, impactos e pontos a esclarecer antes das decisões de implementação. |

## Desenvolvimento incremental

Cada fase terá um escopo verificável. Os requisitos e critérios de aceite orientarão a análise e a implementação em etapas pequenas, com validação, testes adequados às mudanças e commits progressivos. A documentação acompanhará o estado real do projeto e registrará as decisões quando forem tomadas. O enunciado e as diretrizes acadêmicas permanecem na pasta Downloads.
