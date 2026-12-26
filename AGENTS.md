# Instruções para agentes

Vigília do Ossário é um jogo acadêmico de sobrevivência 2D em C++20 para Windows, desenvolvido por três integrantes. Preserve a fantasia gótica, as mecânicas documentadas e a autoria do projeto. Use as fontes acadêmicas para distinguir exigências, sugestões e escolhas do grupo. Reaproveitar implementações anteriores exige avaliação e autorização específicas.

## 1. Iniciar ou retomar

1. Confirme a raiz com `git rev-parse --show-toplevel` e o remoto com `git remote -v`. Trabalhe em `Viniciusbsouto/Vampire-Survivors---CPP`, independentemente do caminho local. Pare diante de outro repositório.
2. Verifique branch, árvore de trabalho, histórico recente e upstream com `git status`, `git branch -vv` e `git log`. Atualize as referências remotas quando a seleção da base ou a coordenação depender delas. Inspecione diffs e preserve alterações preexistentes.
3. Leia este arquivo, o [STATUS.md](STATUS.md) e a seção pertinente do [BACKLOG.md](BACKLOG.md). Localize a tarefa ou fase pelo ID, confirme dependências, responsáveis, critérios de aceite e trabalhos em andamento. Consulte as fontes complementares pelo ID RF, RNF, DP ou pelo título do sistema.
4. Verifique ocupação e sobreposição com branches, Issues e PRs da equipe. Confirme a tarefa autorizada e a base. Antes de editar, resuma objetivo, limite e validação prevista. Execute uma tarefa principal em uma branch própria e encerre nessa entrega.

| Fonte | Onde buscar ou registrar |
| --- | --- |
| [BACKLOG.md](BACKLOG.md) | Tarefa, dependências, estado, responsáveis, aceite e evidências. |
| [STATUS.md](STATUS.md) | Resumo do progresso, pendências e ponto de retomada. |
| [REQUISITOS.md](docs/REQUISITOS.md) e [análise](docs/ANALISE_REQUISITOS.md) | Exigências e rastreabilidade por ID RF, RNF e DA. Use a análise quando houver ambiguidade. |
| [GAME_DESIGN.md](docs/GAME_DESIGN.md) | Mecânicas por sistema e resultados esperados da partida. |
| [ARQUITETURA.md](docs/ARQUITETURA.md) | Responsabilidades dos módulos, contratos, fluxo e testes. |
| [TECNOLOGIAS.md](docs/TECNOLOGIAS.md) | Ferramentas, dependências e preparo do ambiente. |
| [DECISOES_PENDENTES.md](docs/DECISOES_PENDENTES.md) | Escolhas e justificativas por ID DP. |
| [README.md](README.md), AGENTS.md e Git | Apresentação e índice, regras permanentes e histórico, respectivamente. |

**Recuperação.** Sem histórico da conversa, use o backlog, o status, o ID na branch, o registro compartilhado, os commits e o diff para reconstruir a tarefa. Separe o que está pronto do que falta e reaproveite o trabalho parcial. Se a autoria ou o objetivo de uma mudança local for incerto, preserve-a e esclareça sua relação com a tarefa antes de tocar nos mesmos arquivos. Se o remoto ou um contrato avançou, compare as revisões e reavalie consumidores e testes antes de retomar. Uma dependência incompleta bloqueia apenas o trabalho que precisa dela.

## 2. Seleção, reserva e estados

**Selecionar.** Para um ID explícito, confira a autorização e a disponibilidade desse item. O pedido da próxima tarefa autoriza uma execução na fase liberada. Filtre os itens pendentes pelos insumos técnicos disponíveis, pela atribuição à pessoa solicitante ou possibilidade de reserva e por conflitos de escopo. Siga a ordem do backlog entre os elegíveis. Se o ID estiver ocupado, informe a condição. Se nenhum item for elegível, informe a dependência ou a reserva faltante. Divida entregas grandes no backlog antes de implementar. Registre problemas fora do escopo no backlog com impacto e evidência, deixando a correção para uma tarefa separada.

**Reservar.** A equipe usa preferencialmente uma GitHub Issue por ID, com responsável atribuído e estado visível. Antes de editar, confira a Issue, os PRs e as branches publicadas. Use a atribuição existente ou registre a reserva quando autorizado, releia o registro e confirme um único responsável. Se houver disputa ou sobreposição, aguarde a definição da equipe antes de editar. Se Issues estiverem indisponíveis, use o registro compartilhado acordado. Alterações em uma branch local são invisíveis aos colegas. Quando não houver registro compartilhado, obtenha confirmação de exclusividade. Revisões e consultas sem edição dispensam reserva de implementação.

**Papéis.** Registre implementação, revisão técnica independente e validação funcional, com rodízio entre os três integrantes. Use **A definir** para papéis sem atribuição. Preserve autoria e registre no backlog ID, responsável, data de início, estado, dependências, critérios, evidências e revisão de referência. Use o PR ou o registro compartilhado para comunicar mudanças de estado à equipe.

| Estado | Entrada e transições |
| --- | --- |
| ⚪ PENDENTE | Item ainda não iniciado. Vai para EM ANDAMENTO com autorização, reserva aplicável e insumo técnico disponível. Vai para BLOQUEADO se houver impedimento concreto. |
| 🔵 EM ANDAMENTO | Execução iniciada. Vai para AGUARDANDO REVISÃO com entrega técnica, diff e verificações registrados. Vai para BLOQUEADO se o trabalho necessário ficar impedido. |
| 🟠 AGUARDANDO REVISÃO | Entrega técnica pronta para revisão independente. Com revisão registrada, segue para AGUARDANDO VALIDAÇÃO se faltar validação ou integração exigida. Vai para CONCLUÍDO com todos os marcos exigidos comprovados. Se precisar de correção, volta a EM ANDAMENTO. |
| 🟡 AGUARDANDO VALIDAÇÃO | Revisão registrada e validação funcional ou integração exigida ainda pendente. Vai para CONCLUÍDO com os critérios atendidos ou volta a EM ANDAMENTO para correção. |
| 🔴 BLOQUEADO | Qualquer etapa aberta com impedimento concreto. Registre causa, dependência e condição de retomada. Resolvido o impedimento, retorne ao estado aplicável às evidências já obtidas. |
| 🟢 CONCLUÍDO | Critérios de aceite, revisão, validação e integração quando exigida estão comprovados. Registre a evidência de cada marco. Trate uma regressão posterior como novo trabalho ou reabertura explícita. |

**Marcos independentes.** Conclusão técnica exige uma versão consultável da entrega, com verificações registradas. Testes automatizados aprovados têm evidência própria. Revisão técnica é o parecer independente sobre a mudança. Validação funcional confere o resultado com o aceite, inclusive documental. Integração é a presença da alteração na `main`, comprovada por commit ou PR. Registre cada marco separadamente e preserve aprovações pendentes. A aprovação humana exige registro do responsável e do resultado.

### Dependências técnicas e revisões humanas

Uma fase exclusivamente documental autorizada pode usar uma entrega anterior tecnicamente concluída e consultável enquanto revisão e validação humanas estiverem pendentes. Se o insumo estiver fora da `main`, crie uma branch dependente e registre branch, commit ou PR de origem e o motivo. Reavalie o impacto se a base mudar. Implementação exige revisão técnica e validação funcional da equipe antes da integração definitiva.

## 3. Projetar e implementar

- **Escopo e qualidade.** Preserve comportamentos existentes e limite o diff ao aceite. Aplique SOLID com responsabilidades coesas e contratos estreitos. Use composição e encapsule invariantes no módulo proprietário. Em Clean Code, prefira funções focadas e nomes que expressem domínio e unidades. Aplique DRY a regras equivalentes. KISS e YAGNI favorecem chamadas e tipos simples e adiam abstrações, hierarquias e dependências sem demanda comprovada.
- **C++20.** Inicialize objetos e membros com um estado válido, prefira semântica de valor, RAII e contêineres padrão. Use `enum class` para estados e categorias. Use `std::unique_ptr` para posse dinâmica exclusiva e `std::shared_ptr` quando houver posse efetivamente compartilhada. Ponteiros não proprietários, referências e vistas são empréstimos. Restrinja sua vida à do dono, proteja leituras com `const` e confira limites, nulos e invalidação após realocação ou remoção. Evite posse manual de memória. Use os recursos de C++20 que simplificarem a solução.
- **Erros e arquivos.** Trate falhas recuperáveis explicitamente na fronteira e preserve a liberação de recursos por RAII. Contenha exceções antes de cruzar APIs C. Mantenha headers autossuficientes, exponha contratos mínimos e coloque detalhes de implementação e bibliotecas de plataforma em `.cpp`. Use `PascalCase` para tipos, `camelCase` para funções e variáveis e `snake_case` para arquivos, diretórios e namespaces. Confira o grafo de dependências ao mover código.
- **Arquitetura.** `application` coordena a sessão e os adaptadores. `core` fornece valores compartilhados. `gameplay` recebe comandos, configuração, relógio controlável e semente, e produz estado de leitura e fatos sem raylib, janela, áudio ou SQLite. `presentation` traduz entrada e desenha sem alterar regras. `audio` consome sinais. `persistence` recebe resultados e cuida do ranking sem conduzir a partida. `assets` contém recursos estáticos e `tests` depende apenas dos módulos exercitados. Separe configuração de estado e verifique a ausência de ciclos. [Módulos e dependências](docs/ARQUITETURA.md#2-módulos-e-dependências)
- **Contratos compartilhados.** Antes de editar, identifique os consumidores e confirme sobreposições. Combine a mudança com os responsáveis e registre entradas, saídas, unidades, propriedade e falhas. Prefira uma evolução compatível ou atualize consumidores e testes na mesma entrega coordenada. Se o contrato ainda estiver fora da base ou em disputa, aguarde apenas o trecho que depende dele. [Propriedade e contratos](docs/ARQUITETURA.md#propriedade-e-contratos)

## 4. Validar e revisar

Registre uma referência antes de editar com o teste pertinente ou a reprodução disponível. Depois da mudança, reexecute as verificações relevantes do módulo e de seus consumidores. Em código, verifique compilação e avisos introduzidos quando houver configuração disponível. Use os comandos de build e CTest versionados após a [Fase 06](BACKLOG.md#fase-06). Mantenha casos extremos e regressões observáveis. Com falha, investigue, diferencie erros preexistentes, corrija o que for da tarefa e registre o que ficou pendente. Um critério obrigatório ainda reprovado impede a conclusão técnica. Preserve o rigor das asserções. Quando uma verificação não puder rodar, registre o motivo, o que foi conferido e o que falta.

| Tipo | Verificação proporcional |
| --- | --- |
| Documentação | Conferir fonte, links, UTF-8, indicadores e diff. |
| Core | Rodar unitários de funções, unidades, limites e invariantes. |
| Gameplay | Rodar unitários e cenários sem janela com semente fixa, comandos e checkpoints. Cobrir pausas, transições e limites afetados. |
| Interface gráfica | Validar visualmente quando possível. Conferir identidade do design, hierarquia, legibilidade, contraste, espaçamento, redimensionamento, foco, teclado, feedback, animações e fluidez. Compilação é evidência separada. |
| Áudio | Verificar sinais, prioridade, repetição e volume. Validar reprodução em dispositivo quando disponível. |
| Persistência | Usar banco temporário e verificar reabertura, ordem, tentativa duplicada e falhas pertinentes. |
| Integração | Exercitar contratos e fluxo entre módulos, incluindo falhas e consumidores afetados. |
| Desempenho | Comparar cenário, versão, carga, resolução e configuração equivalentes. Registrar tempo de simulação e de quadro. [DP-24](docs/DECISOES_PENDENTES.md#dp-24) |
| Correção de bugs | Reproduzir antes, confirmar a correção e cobrir o caso com regressão no nível adequado. |
| Refatoração | Comparar comportamento antes e depois e rodar os testes dos consumidores. |

**Autorrevisão obrigatória**

- [ ] O objetivo e o aceite têm evidência. O diff foi revisado e está no escopo, sem temporários ou arquivos indevidos.
- [ ] Foram conferidos duplicação, dependências novas, arquitetura, tempo de vida, memória e comportamento indefinido.
- [ ] Testes pertinentes, compilação e avisos foram verificados ou tiveram sua limitação registrada. Regressões conhecidas foram tratadas ou registradas.
- [ ] Backlog, status e demais fontes afetadas foram atualizados. Critérios humanos pendentes estão explícitos. A revisão independente permanece com outro integrante.

## 5. Git, entrega e documentação

- Use `feature/<id>-<descricao>`, `fix/<id>-<descricao>`, `docs/<id>-<descricao>`, `refactor/<id>-<descricao>`, `test/<id>-<descricao>` ou `build/<id>-<descricao>`. Confirme `origin/main` com `git fetch origin` antes de escolher base. Confira divergências com o upstream e aplique a regra de branch dependente quando necessário.
- Preserve trabalho local e autoria. Em conflito, compare os dois lados e resolva apenas o que estiver no escopo e sob autorização. Pare diante de conflito sem entendimento ou de operação destrutiva. Evite reset destrutivo, rebase que reescreva trabalho compartilhado, force push e alterações em configurações globais. Push, publicação e merge exigem autorização.
- Revise `git diff` e `git diff --check`, prepare apenas arquivos da tarefa e confira `git diff --cached` e `git diff --cached --check`. Faça commits pequenos e autorizados. Use `feat:`, `fix:`, `docs:`, `refactor:`, `test:`, `build:`, `chore:` ou `perf:` conforme a alteração. Vincule o PR ao ID, critérios, base, evidências, limitações e revisão pendente.
- Atualize backlog e status juntos quando o trabalho alterar o progresso. Compare IDs, estados, dependências, números e próxima ação com as fontes. Mantenha as cinco entregas mais recentes no status e o histórico no Git. Atualize requisitos, regras, arquitetura, tecnologias e decisões quando afetados. Conte atendimento de requisito com evidência de aceite e mantenha progresso documental separado da implementação. Se encontrar documentação desatualizada, confronte-a com a fonte e a revisão Git pertinentes. Corrija divergências no escopo e registre as demais no backlog.
- Para mudanças relevantes ao [DA-01](docs/REQUISITOS.md#da-01), registre no documento pertinente ou na evidência da tarefa o recurso de C++, paradigma, justificativa, alternativas, dificuldade e aprendizado. Restrinja o registro aos casos que acrescentem evidência acadêmica.
- Conclua com um resumo na conversa sobre resultado, validações, pendências e referência Git. Mantenha o acompanhamento no repositório. Evite relatórios externos, cópias por fase e ZIPs de progresso. Pacotes finais exigem solicitação explícita.

## 6. Comandos em linguagem natural

Use as regras acima como pré-condições comuns. Cada pedido termina no resultado da linha correspondente.

| Comando | Objetivo e pré-condição | Execução, limite e encerramento |
| --- | --- | --- |
| Iniciar próxima tarefa / Execute a próxima tarefa disponível para mim | Selecionar uma tarefa da fase autorizada com dependências atendidas. | Filtrar e reservar, resumir o escopo e executar uma entrega com validação e registro. Se nenhuma estiver disponível, informar o impedimento e encerrar. |
| Executar tarefa \<ID> | Entregar o item identificado e autorizado. | Conferir reserva, base e aceite. Executar e validar o item e encerrar com evidências. |
| Continuar tarefa atual | Retomar trabalho identificado no Git e no backlog. | Recuperar diff, autoria e ponto de retomada. Concluir o restante ou registrar a dependência que impede prosseguir. |
| Revisar tarefa \<ID> | Inspecionar uma entrega identificada e uma base comparável. | Conferir diff, riscos e aceite. Entregar achados com evidência, sem editar nem aprovar. |
| Validar implementação | Verificar uma entrega existente e seus critérios. | Rodar verificações disponíveis e relatar resultados e lacunas. Encerrar sem alterar a implementação. |
| Corrigir problema \<descrição> | Resolver o defeito descrito no escopo autorizado. | Identificar o item, reproduzir o problema, aplicar a correção e validar a regressão. Registrar o resultado e encerrar. |
| Preparar entrega | Tornar uma mudança existente pronta para revisão. | Autorrevisar, validar, atualizar registros e preparar o diff seletivo. Commit somente quando autorizado. Entregar resumo e estado local. |
| Publicar entrega | Publicar a entrega preparada quando o destino e o escopo estiverem claros. | Conferir remoto, base e diff. Enviar a branch e criar ou atualizar o PR autorizado. Encerrar com o link e as pendências, sem merge automático. |
| Atualizar documentação | Alinhar os registros com fatos e decisões verificáveis. | Atualizar os documentos afetados, conferir consistência e links e encerrar com o diff documental. |
| Status do projeto | Informar a situação a partir do repositório e das referências acessíveis. | Ler registros e Git, distinguir estados locais e remotos e relatar pendências sem editar. |
| Preparar ambiente | Deixar a máquina pronta para o fluxo previsto quando a inicialização técnica estiver autorizada. | Inventariar e seguir o preparo documentado. Até haver autorização e configuração, relatar a lacuna. Encerrar com evidências da prontidão ou do impedimento. |
| Revisar Pull Request \<ID> | Inspecionar um PR acessível, sua base e evidências. | Revisar arquivos, testes e impactos e relatar achados na conversa. Publicar comentário somente se autorizado. Encerrar sem aprovar ou integrar por conta própria. |
