# Instruções para agentes

Versão preliminar das regras de organização e continuidade do projeto. A [Fase 04](BACKLOG.md#fase-04) consolidará as convenções do desenvolvimento.

## Antes de iniciar uma atividade

1. Ler este arquivo.
2. Ler o [painel de progresso](STATUS.md) para identificar o ponto de retomada.
3. Ler o [backlog](BACKLOG.md) e verificar o objetivo e os critérios de conclusão da atividade.
4. Consultar os [requisitos acadêmicos](docs/REQUISITOS.md) relacionados.
5. Verificar o estado do Git e identificar mudanças preexistentes antes de editar.
6. Identificar dependências e pendências, consultando o [registro de decisões](docs/DECISOES_PENDENTES.md) quando pertinente.
7. Confirmar a tarefa autorizada e o limite do seu escopo.

## Desenvolvimento incremental

- Executar uma tarefa por vez, seguindo a ordem e as dependências do backlog.
- Tratar cada fase com várias tarefas independentes como uma sequência de entregas. Dividir tarefas excessivamente abrangentes no backlog antes da implementação.
- Definir um objetivo verificável, critérios de aceite e uma alteração que possa ser revisada separadamente para cada tarefa.
- Encerrar a execução após concluir a tarefa autorizada e aguardar orientação para iniciar a próxima.

### Dependências técnicas e revisões humanas

| Marco | Evidência a registrar |
| --- | --- |
| Conclusão técnica | Entrega em uma revisão consultável, com as verificações técnicas pertinentes registradas. |
| Revisão humana | Registro do integrante revisor e do resultado da revisão técnica da entrega. |
| Validação funcional | Registro do integrante que conferiu o resultado pelos critérios de aceite aplicáveis, inclusive nas entregas documentais. |
| Integração na `main` | Referência ao PR integrado ou ao commit presente na `main`. A integração, por si só, não comprova revisão humana nem validação funcional. |

- Em fases exclusivamente documentais, a etapa seguinte pode ser preparada quando houver autorização e o insumo técnico anterior estiver concluído e consultável. Revisão humana e validação funcional pendentes continuam registradas no backlog e no status. Uma dependência técnica ausente, incompatível ou ainda sem decisão bloqueia o trabalho que precisa dela.
- Se o insumo técnico existir fora da `main`, criar a branch da entrega seguinte a partir da revisão que o contém. Registrar no backlog a branch de origem, o commit ou PR de referência e a dependência. Se a base mudar durante a revisão, conferir o impacto na entrega dependente.
- Em tarefas de implementação, exigir revisão técnica e validação funcional da equipe, com evidências registradas, antes da integração definitiva na `main`.

## Trabalho em equipe

O projeto tem três integrantes. As responsabilidades de desenvolvimento, revisão técnica e validação funcional podem ser alternadas entre eles. Registrar no [backlog](BACKLOG.md), para cada tarefa:

- Responsável pelo desenvolvimento, responsável pela revisão técnica e responsável pela validação funcional. Usar **A definir** enquanto a equipe não tiver atribuído uma responsabilidade.
- Data de início, estado, dependências e critérios de aceite.
- Evidências de validação e referência ao commit ou pull request, quando disponível.

Registrar somente nomes, atribuições, aprovações e contribuições confirmados. Distinguir, nas evidências, as verificações técnicas executadas da revisão e da validação humanas efetivamente registradas. A validação funcional confere o resultado com os critérios de aceite, inclusive em entregas documentais.

### Estados das tarefas

| Estado | Quando usar |
| --- | --- |
| ⚪ PENDENTE | A tarefa ainda não foi iniciada. |
| 🔵 EM ANDAMENTO | A tarefa foi iniciada e sua entrega técnica está em execução. |
| 🟠 AGUARDANDO REVISÃO | A entrega técnica está pronta e a revisão técnica prevista está pendente. |
| 🟡 AGUARDANDO VALIDAÇÃO | A validação funcional prevista está pendente após a revisão técnica, quando aplicável. |
| 🔴 BLOQUEADO | Há um impedimento identificado. Registrar a causa e a condição para retomar. |
| 🟢 CONCLUÍDO | Os critérios de aceite foram cumpridos e as revisões e validações exigidas pela tarefa estão registradas. |

## Controle de versão

- Preferir uma branch por tarefa durante o desenvolvimento colaborativo e um commit por tarefa concluída. Manter cada commit pequeno, com mensagem clara e mudanças relacionadas ao mesmo objetivo.
- Preservar a autoria real dos commits e as configurações globais do Git.
- Preservar o trabalho dos demais integrantes. Alterá-lo somente quando necessário à tarefa autorizada.
- Executar push, merge ou publicação somente com autorização.

| Prefixo | Uso |
| --- | --- |
| `feat:` | Nova funcionalidade |
| `fix:` | Correção de defeito |
| `docs:` | Documentação |
| `refactor:` | Refatoração |
| `test:` | Testes |
| `build:` | Compilação e dependências |
| `chore:` | Manutenção e organização |

## Durante a execução

- Preservar funcionalidades e alterações preexistentes.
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

Incluir a implementação e suas atualizações documentais preferencialmente no mesmo commit. Contar requisitos atendidos apenas quando houver evidência de aceite e distinguir progresso documental do progresso de implementação.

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
