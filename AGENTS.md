# Instruções para agentes

Versão preliminar das regras de organização e continuidade do projeto. A [Fase 04](BACKLOG.md#fase-04) consolidará as convenções do desenvolvimento.

## Antes de iniciar uma atividade

1. Ler este arquivo.
2. Ler o [painel de progresso](STATUS.md) para identificar o ponto de retomada.
3. Ler o [backlog](BACKLOG.md) e verificar o objetivo e os critérios de conclusão da atividade.
4. Consultar os [requisitos acadêmicos](docs/REQUISITOS.md) relacionados.
5. Verificar o estado do Git e identificar mudanças preexistentes antes de editar.
6. Identificar dependências e pendências, consultando o [registro de decisões](docs/DECISOES_PENDENTES.md) quando pertinente.
7. Respeitar o escopo solicitado.

## Durante a execução

- Trabalhar incrementalmente e preservar funcionalidades e alterações preexistentes.
- Respeitar as decisões documentadas e evitar mudanças fora do escopo.
- Registrar problemas relevantes nas tarefas, decisões ou pendências correspondentes.
- Manter as fases futuras pendentes até autorização para iniciá-las.
- Vincular exigências acadêmicas às fontes e identificar sugestões e decisões de projeto como tais.
- Preservar a fantasia gótica definida para o jogo, com vampiros, monstros, hordas e sobrevivência.
- Desenvolver conteúdo original. O reaproveitamento de implementações anteriores depende de avaliação e autorização específicas.

## Ao finalizar cada atividade

1. Validar as alterações segundo os critérios de aceite.
2. Executar os testes pertinentes, quando existirem, e registrar o resultado.
3. Revisar as mudanças no Git.
4. Atualizar o [backlog](BACKLOG.md) com o estado e a evidência da tarefa.
5. Atualizar o [painel de progresso](STATUS.md) com a fase, os indicadores, a entrega recente e o ponto de retomada. Manter até cinco entregas no painel.
6. Atualizar os [requisitos afetados](docs/REQUISITOS.md) quando aplicável.
7. Atualizar o [registro de decisões](docs/DECISOES_PENDENTES.md) quando aplicável, preservando as justificativas.
8. Registrar pendências e bloqueios e indicar o que falta para resolvê-los.
9. Conferir a consistência entre os documentos.
10. Realizar o commit correspondente quando autorizado.
11. Apresentar um resumo da entrega e das validações diretamente na conversa do Codex.

Marcar uma atividade como concluída somente após validar todos os critérios exigidos pelo aceite. Incluir a implementação e suas atualizações documentais preferencialmente no mesmo commit. Contar requisitos atendidos apenas quando houver evidência de aceite e distinguir progresso documental do progresso de implementação.

## Registros do projeto

| Fonte | Responsabilidade |
| --- | --- |
| [BACKLOG.md](BACKLOG.md) | Fonte principal das tarefas, dependências, estados e critérios de conclusão. |
| [STATUS.md](STATUS.md) | Resumo do estado atual, indicadores derivados das fontes, entregas recentes e ponto de retomada. |
| [REQUISITOS.md](docs/REQUISITOS.md) | Exigências acadêmicas, critérios de aceite e rastreabilidade. |
| [DECISOES_PENDENTES.md](docs/DECISOES_PENDENTES.md) | Decisões abertas e resolvidas, com suas justificativas. |
| AGENTS.md | Processo de trabalho e regras de continuidade. |
| [README.md](README.md) | Apresentação do projeto e acesso à documentação. |
| Git | Histórico completo de alterações. |

Manter a documentação de progresso no repositório e usar links para a fonte de cada informação detalhada. Evitar cópias documentais a cada fase e relatórios individuais de implementações rotineiras. Comunicar entregas na conversa do Codex, sem gerar ZIP de acompanhamento, exportar relatórios para Downloads ou criar arquivos externos de progresso. Gerar pacotes de distribuição final somente quando explicitamente solicitados.
