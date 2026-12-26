# Requisitos acadêmicos

[Início](../README.md) · [Análise](ANALISE_REQUISITOS.md) · [Decisões pendentes](DECISOES_PENDENTES.md)

## Fontes, classificação e contagem

- **Enunciado principal.** `Requisitos do Projeto - 2026.2 (1).pdf`, 6 páginas. A paginação deste catálogo segue esse arquivo.
- **Enunciado de conferência.** `Requisitos do Projeto - 2026.2.pdf`, 7 páginas. A capa ocupa uma página própria e a distribuição dos parágrafos muda. Os dois PDFs trazem os mesmos itens, exemplos e mínimos.
- **Diretrizes acadêmicas.** `Diretrizes sobre os projetos - 2026.2.docx`, seção “Projeto - Etapa 1- Relatório completo da linguagem”. O roteiro do relatório está registrado separadamente em [DA-01](#da-01). Os originais estão em Downloads.
- **Exigência e exemplo.** O enunciado orienta que nomes e valores ilustrativos podem mudar. Os mínimos expressos nos títulos ou nas regras obrigatórias integram o aceite. Os exemplos e sugestões do professor estão sinalizados.
- **Decisão e recomendação.** As escolhas em aberto estão em [Decisões pendentes](DECISOES_PENDENTES.md). Dependências e critérios de aceite são propostas desta análise, identificadas como tais.

| Classificação do enunciado do jogo | Quantidade |
| --- | ---: |
| Funcionais obrigatórios | 30 |
| Funcionais adicionais disponíveis | 5, com escolha de pelo menos 2 |
| Não funcionais | 5, sendo 4 obrigatórios e 1 identificado como opcional no título |
| **Total de itens catalogados do jogo** | **40** |

O PDF usa **RF22** para dois itens. **RF22-A** identifica a variedade de inimigos e **RF22-B**, o chefe. A numeração original é mantida para os demais itens. RF10, RF23, RF24, RF25, RF31 e RNF04 estão ausentes nas duas versões.

## Limites e restrições transversais

| Origem | Limite ou restrição de escopo |
| --- | --- |
| PDF, p. 1 | Jogo estilo roguelike com menu gráfico interativo |
| RF02 | Pelo menos 2 personagens disponíveis inicialmente, com atributos e passivas próprias |
| RF07 | Pelo menos 4 armas com definição automática de alvo ou direção |
| RF15 | Máximo inicial de 2 armas equipadas simultaneamente |
| RF22-A e RF22-B | Pelo menos 3 inimigos e pelo menos 1 chefe com atributos diferentes dos comuns. O texto deixa em aberto se o chefe conta entre os 3. |
| PDF, p. 5 | Pelo menos 2 dos 5 requisitos adicionais |
| RF35, RF36 e RF37 | Se escolhido, cada um desses adicionais tem seu próprio mínimo de 2: eventos, inimigos especiais ou combinações de evolução, respectivamente |
| RNF01, RNF02, RNF05 e RNF06 | Banco relacional para o ranking, código modular, feedback visual e sonoro e atualização adequada com hordas |
| DOCX, Etapa 1 | C++ como linguagem de estudo do relatório acadêmico, também exigida pelo aluno para a implementação do jogo |

Windows e PowerShell são o ambiente do projeto informado pelo aluno. Fantasia gótica e Vampire Survivors como referência temática e mecânica são diretrizes do aluno. O enunciado deixa livres os nomes e valores ilustrativos, e o grupo ainda precisa definir a vitória, a fórmula de XP, a pontuação e o desempate.

## Requisitos funcionais obrigatórios

### RF01

**Menu inicial**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Exibir uma interface gráfica interativa com as opções Iniciar Jogo, Ranking, Instruções e Sair.
- **Regras de negócio** — Cada opção deve estar acessível no menu e acionar seu fluxo correspondente.
- **Restrições** — Interface gráfica interativa.
- **Dependências identificadas** — RF02, RF34.
- **Origem** — PDF principal, p. 1, seção “Menu”.
- **Critério de aceite proposto** — Acionar as quatro opções e verificar seleção de personagem, ranking, instruções e encerramento.
- **Status** — PENDENTE.

### RF02

**Seleção de personagem**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Permitir a escolha do personagem antes de iniciar a partida.
- **Regras de negócio** — Cada personagem tem atributos e habilidades passivas próprias.
- **Restrições** — Mínimo de dois personagens inicialmente disponíveis.
- **Dependências identificadas** — RF16, RF17.
- **Origem** — PDF principal, p. 1, seção “Preparação da partida”.
- **Critério de aceite proposto** — Selecionar qualquer um de pelo menos dois personagens e identificar seus atributos e passivas. Verificar que a partida usa a escolha.
- **Status** — PENDENTE.

### RF03

**Inicialização da partida**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Criar o mapa, posicionar o personagem escolhido e inicializar os sistemas da partida.
- **Regras de negócio** — Inimigos, armas, XP e tempo de sobrevivência são preparados no início da partida.
- **Restrições** — Usar o personagem selecionado.
- **Dependências identificadas** — RF02, RF05, RF18, RF12, RF30.
- **Origem** — PDF principal, p. 1, seção “Preparação da partida”.
- **Critério de aceite proposto** — Iniciar duas partidas sucessivas e verificar mapa, personagem, armas, geração de inimigos, XP e tempo inicializados para cada partida.
- **Status** — PENDENTE.

### RF05

**Geração de inimigos**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Gerar inimigos progressivamente durante a partida.
- **Regras de negócio** — A elegibilidade de aparição considera o nível atual do jogador e as regras de surgimento de cada inimigo.
- **Restrições** — A geração ocorre durante a partida.
- **Dependências identificadas** — RF03, RF13, RF22-A, RF29.
- **Origem** — PDF principal, p. 1, seção “Preparação da partida”.
- **Critério de aceite proposto** — Observar surgimentos ao longo da partida e confirmar que tipos sujeitos a condições aparecem apenas quando elegíveis.
- **Status** — PENDENTE.

### RF04

**Movimentação do personagem**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Permitir que o jogador controle a movimentação do personagem.
- **Regras de negócio** — Responder à entrada no dispositivo adotado.
- **Restrições** — Teclado ou mouse. O enunciado permite escolher o dispositivo.
- **Dependências identificadas** — RF03.
- **Origem** — PDF principal, p. 1, seção “Jogabilidade”.
- **Critério de aceite proposto** — Com uma partida ativa, usar o dispositivo adotado e verificar o deslocamento conforme os comandos documentados.
- **Status** — PENDENTE.

### RF06

**Ataque automático**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Acionar automaticamente as armas equipadas.
- **Regras de negócio** — O jogador se concentra em movimentação e sobrevivência. Cada arma respeita seu próprio intervalo de uso.
- **Restrições** — Ataque automático de acordo com o cooldown da arma equipada.
- **Dependências identificadas** — RF07, RF18, RF20.
- **Origem** — PDF principal, p. 1, seção “Jogabilidade”.
- **Critério de aceite proposto** — Com condições de ataque disponíveis, verificar disparos automáticos de armas equipadas e seus intervalos, sem comando manual.
- **Status** — PENDENTE.

### RF07

**Direcionamento das armas**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Determinar automaticamente o alvo ou a direção de ataque conforme o tipo de arma.
- **Regras de negócio** — Cada tipo segue sua regra de direcionamento.
- **Restrições** — Mínimo de quatro armas no catálogo. O limite de armas equipadas é tratado em RF15.
- **Dependências identificadas** — RF06, RF18.
- **Origem** — PDF principal, p. 1–2, seção “Jogabilidade”.
- **Exemplos ou sugestões do professor** — Espada na direção para a qual o jogador olha e arco voltado ao inimigo mais próximo.
- **Critério de aceite proposto** — Demonstrar para pelo menos quatro armas como o alvo ou a direção é determinado automaticamente.
- **Status** — PENDENTE.

### RF08

**Sistema de dano**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Calcular e aplicar dano aos inimigos e ao jogador.
- **Regras de negócio** — Ataques das armas reduzem os HP (pontos de vida) dos inimigos, que são eliminados quando chegam a zero. Colisões ou ataques inimigos detectados reduzem os HP do jogador.
- **Restrições** — O valor da redução deve corresponder ao dano calculado para o evento.
- **Dependências identificadas** — RF06, RF07, RF18, RF22-A, RF22-B.
- **Origem** — PDF principal, p. 2, seção “Jogabilidade”.
- **Critério de aceite proposto** — Provocar um acerto de arma e um ataque ou colisão contra o jogador. Conferir as reduções de HP e demonstrar a eliminação com dano letal.
- **Status** — PENDENTE.

### RF09

**Verificação de fim de jogo**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Encerrar a partida quando ocorrer derrota ou quando o jogador cumprir a condição de vitória definida para o jogo.
- **Regras de negócio** — A derrota ocorre com os HP do personagem a zero e deve exibir a pontuação e as informações da partida. O aluno define uma condição de vitória coerente com o jogo.
- **Restrições** — A condição de vitória precisa ser definida pelo projeto.
- **Dependências identificadas** — RF08, RF30, RF32.
- **Origem** — PDF principal, p. 2, seção “Jogabilidade”.
- **Exemplos ou sugestões do professor** — Sobreviver por um período ou derrotar um chefe.
- **Critério de aceite proposto** — Demonstrar derrota por HP a zero com resultado exibido e vitória ao cumprir a condição definida.
- **Status** — PENDENTE.

### RF11

**Experiência**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Conceder pontos de experiência (XP) pela derrota de inimigos.
- **Regras de negócio** — A quantidade de XP depende do tipo de inimigo.
- **Restrições** — A eliminação é o evento de origem do XP. Concessão direta ou coleta permanece em aberto.
- **Dependências identificadas** — RF08, RF22-A, RF22-B.
- **Origem** — PDF principal, p. 2, seção “Sistema de Experiência e Level Up”.
- **Exemplos ou sugestões do professor** — Um zumbi eliminado larga de 3 a 8 XP. RF22-A traz outro intervalo ilustrativo.
- **Critério de aceite proposto** — Derrotar inimigos representativos e verificar a recompensa segundo a regra de XP definida para cada tipo.
- **Status** — PENDENTE.

### RF12

**Acúmulo de experiência**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Armazenar o XP obtido pelo jogador durante a partida.
- **Regras de negócio** — O XP ganho é contabilizado no estado da partida.
- **Restrições** — Armazenamento durante a partida. A obrigação de persistência do ranking está em RNF01.
- **Dependências identificadas** — RF03, RF11.
- **Origem** — PDF principal, p. 2, seção “Sistema de Experiência e Level Up”.
- **Critério de aceite proposto** — Obter XP em mais de um evento e verificar a contabilização segundo a regra de progressão definida.
- **Status** — PENDENTE.

### RF13

**Evolução de nível**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Aumentar o nível quando o jogador atingir o XP necessário.
- **Regras de negócio** — O jogo define uma fórmula para determinar o limiar de XP.
- **Restrições** — É obrigatório ter uma fórmula. A fórmula concreta fica em aberto.
- **Dependências identificadas** — RF12.
- **Origem** — PDF principal, p. 2, seção “Sistema de Experiência e Level Up”.
- **Exemplos ou sugestões do professor** — Sugestão para o XP necessário: nos níveis 0–15, 2 × nível + 7. Nos níveis 16–30, 5 × nível − 38. A partir do nível 31, 9 × nível − 158.
- **Critério de aceite proposto** — Testar XP imediatamente abaixo do limiar e no limiar da fórmula adotada e verificar quando o nível aumenta.
- **Status** — PENDENTE.

### RF14

**Tela de subida de nível**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Interromper temporariamente a ação e apresentar uma escolha de evolução ao subir de nível.
- **Regras de negócio** — A escolha abrange adquirir arma nova, melhorar arma existente ou adquirir item passivo.
- **Restrições** — A ação fica interrompida enquanto a escolha é apresentada. As opções devem respeitar o limite de armas.
- **Dependências identificadas** — RF13, RF15, RF18, RF19, RF21.
- **Origem** — PDF principal, p. 2–3, seção “Sistema de Experiência e Level Up”.
- **Critério de aceite proposto** — Provocar uma subida de nível, verificar a pausa e demonstrar as três categorias em estados elegíveis, com retorno à partida após a escolha.
- **Status** — PENDENTE.

### RF15

**Limite de armas**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Limitar o número de armas equipadas simultaneamente no início.
- **Regras de negócio** — A capacidade inicial é de duas armas.
- **Restrições** — Máximo inicial de duas equipadas. O enunciado deixa em aberto a eventual mudança desse limite.
- **Dependências identificadas** — RF14, RF18.
- **Origem** — PDF principal, p. 3, seção “Sistema de Experiência e Level Up”.
- **Critério de aceite proposto** — Com a capacidade inicial preenchida, tentar equipar uma terceira arma e confirmar que o limite inicial é respeitado.
- **Status** — PENDENTE.

### RF16

**Personagens (perfil Steve no enunciado)**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Disponibilizar um dos perfis iniciais de personagem descritos pelo professor.
- **Regras de negócio** — O perfil ilustra vida, regeneração e arma inicial próprias.
- **Restrições** — A orientação geral libera nomes e valores. A leitura sobre os elementos dos perfis está registrada na análise.
- **Dependências identificadas** — RF02, RF18.
- **Origem** — PDF principal, p. 3, seção “Sistema de Personagens”.
- **Exemplos ou sugestões do professor** — Steve com 20 HP, regeneração de 1 HP a cada 30 segundos e Stone Sword como arma inicial.
- **Critério de aceite proposto** — Selecionar o personagem correspondente e verificar HP, comportamento de regeneração e arma inicial conforme o perfil definido.
- **Status** — PENDENTE.

### RF17

**Personagem Alex (segundo perfil no enunciado)**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Disponibilizar o segundo perfil inicial de personagem descrito pelo professor.
- **Regras de negócio** — O perfil possui vida, regeneração e arma inicial definidas para ele.
- **Restrições** — A orientação geral libera nomes e valores. A leitura sobre os elementos dos perfis está registrada na análise.
- **Dependências identificadas** — RF02, RF18.
- **Origem** — PDF principal, p. 3, seção “Sistema de Personagens”.
- **Exemplos ou sugestões do professor** — Alex com 16 HP, regeneração de 1 HP a cada 15 segundos e Bow and Arrow como arma inicial.
- **Critério de aceite proposto** — Selecionar o segundo personagem e verificar HP, comportamento de regeneração e arma inicial conforme o perfil definido.
- **Status** — PENDENTE.

### RF18

**Armas**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Disponibilizar diferentes armas com características próprias.
- **Regras de negócio** — Cada arma possui comportamento, dano e cooldown próprios.
- **Restrições** — O catálogo deve atender ao mínimo de RF07.
- **Dependências identificadas** — RF07, RF20.
- **Origem** — PDF principal, p. 3, seção “Sistema de Armas e itens”.
- **Exemplos ou sugestões do professor** — Espada com ataque em meia-lua para a direção do olhar, dano 2,5 e cooldown de 2 s. Arco com flecha ao inimigo mais próximo, dano 3,2 e cooldown de 1,8 s.
- **Critério de aceite proposto** — Demonstrar as armas do catálogo e verificar a relação de cada uma com seu comportamento, dano e intervalo definidos.
- **Status** — PENDENTE.

### RF19

**Evolução de armas**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Permitir aprimorar uma arma existente na subida de nível ou em baús.
- **Regras de negócio** — O aprimoramento altera características da arma existente.
- **Restrições** — As rotas citadas são subida de nível ou baús. A abrangência do “ou” deve ser esclarecida junto a RF14 e RF26.
- **Dependências identificadas** — RF14, RF18, RF26.
- **Origem** — PDF principal, p. 3–4, seção “Sistema de Armas e itens”.
- **Exemplos ou sugestões do professor** — Possíveis atributos: dano, cooldown, alcance, quantidade de projéteis, área de efeito e velocidade dos projéteis.
- **Critério de aceite proposto** — Aplicar um aprimoramento via escolha de subida de nível e verificar os efeitos na mesma arma. Se houver aprimoramento por baú, repetir a verificação ao abri-lo.
- **Status** — PENDENTE.

### RF20

**Cooldown**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Controlar individualmente o intervalo entre usos da arma.
- **Regras de negócio** — Bloquear o próximo uso antes de transcorrer o intervalo definido.
- **Restrições** — Controle independente por arma.
- **Dependências identificadas** — RF06, RF18.
- **Origem** — PDF principal, p. 4, seção “Sistema de Armas e itens”.
- **Critério de aceite proposto** — Equipar duas armas com intervalos próprios e verificar que o uso de uma não altera o temporizador da outra nem permite reutilização antecipada.
- **Status** — PENDENTE.

### RF21

**Itens passivos**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Permitir adquirir itens passivos na subida de nível.
- **Regras de negócio** — Um item passivo pode ser concedido pela escolha de evolução.
- **Restrições** — Aquisição durante a subida de nível. Efeitos e regras de acúmulo ficam em aberto.
- **Dependências identificadas** — RF14.
- **Origem** — PDF principal, p. 4, seção “Sistema de Armas e itens”.
- **Critério de aceite proposto** — Selecionar a opção de item passivo e verificar a aquisição e o comportamento definido para o item.
- **Status** — PENDENTE.

### RF22-A

**Variedade de inimigos**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Disponibilizar tipos de inimigos com atributos próprios.
- **Regras de negócio** — Cada tipo tem seus próprios atributos.
- **Restrições** — Mínimo de três inimigos disponíveis. A inclusão do chefe nesse mínimo está em aberto.
- **Dependências identificadas** — RF05, RF08, RF11.
- **Origem** — PDF principal, p. 4, seção “Inimigos”.
- **Exemplos ou sugestões do professor** — Zombie com 13 HP, dano 3, de 3 a 4 XP e aparição a partir do nível 6.
- **Critério de aceite proposto** — Demonstrar pelo menos três tipos e comparar seus atributos e regras de disponibilidade.
- **Status** — PENDENTE.

### RF22-B

**Chefe (Boss)**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Implementar pelo menos um inimigo chefe.
- **Regras de negócio** — Os atributos do chefe diferem dos atributos dos inimigos convencionais.
- **Restrições** — Mínimo de um chefe.
- **Dependências identificadas** — RF05, RF08, RF22-A.
- **Origem** — PDF principal, p. 4, seção “Inimigos”.
- **Critério de aceite proposto** — Demonstrar o encontro com um chefe, comparar seus atributos aos dos inimigos convencionais e verificar que pode ser derrotado.
- **Status** — PENDENTE.

### RF26

**Geração de baús**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Gerar baús após a derrota de um chefe.
- **Regras de negócio** — A derrota do chefe é o gatilho da geração exigida.
- **Restrições** — Raridades, quantidade por derrota e recompensas concretas ficam em aberto.
- **Dependências identificadas** — RF22-B, RF08.
- **Origem** — PDF principal, p. 4, seção “Baús e Itens de Partida”.
- **Exemplos ou sugestões do professor** — Baú de madeira com 85% e um aprimoramento de arma. Baú de bronze com 10% e dois aprimoramentos. O exemplo totaliza 95%.
- **Critério de aceite proposto** — Derrotar um chefe durante a partida e verificar a geração do baú correspondente.
- **Status** — PENDENTE.

### RF27

**Cura**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Permitir obter um item que cure o personagem.
- **Regras de negócio** — O item recupera vida do jogador.
- **Restrições** — Origem, quantidade curada e forma de ativação a definir.
- **Dependências identificadas** — RF08.
- **Origem** — PDF principal, p. 4, seção “Baús e Itens de Partida”.
- **Critério de aceite proposto** — Com o personagem ferido, obter e aplicar o item conforme a regra adotada e observar a recuperação de HP.
- **Status** — PENDENTE.

### RF28

**Escalonamento de dificuldade**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Aumentar progressivamente a dificuldade.
- **Regras de negócio** — A progressão é função do tempo de sobrevivência ou do nível do jogador.
- **Restrições** — Usar pelo menos um dos critérios citados.
- **Dependências identificadas** — RF05, RF13 ou RF30, RF29.
- **Origem** — PDF principal, p. 4, seção “Progressão da Partida”.
- **Exemplos ou sugestões do professor** — Mais inimigos, inimigos mais fortes, surgimento mais frequente ou novos tipos de inimigos.
- **Critério de aceite proposto** — Comparar dois momentos ou níveis elegíveis e verificar aumento de dificuldade pela medida escolhida.
- **Status** — PENDENTE.

### RF29

**Sistema de ondas**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Controlar a geração em ondas com intensidades diferentes ao longo do tempo.
- **Regras de negócio** — A intensidade de surgimento pode variar conforme a fase temporal da partida.
- **Restrições** — A lógica de ondas precisa coexistir com as regras individuais de RF05.
- **Dependências identificadas** — RF05, RF30.
- **Origem** — PDF principal, p. 4, seção “Progressão da Partida”.
- **Critério de aceite proposto** — Observar dois intervalos de onda com intensidades diferentes, preservando as condições de surgimento de cada inimigo.
- **Status** — PENDENTE.

### RF30

**Tempo de sobrevivência**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Registrar o tempo total que o jogador permaneceu vivo durante a partida.
- **Regras de negócio** — O tempo é contado para a partida corrente.
- **Restrições** — A contagem durante a escolha de evolução está em aberto.
- **Dependências identificadas** — RF03, RF09, RF14.
- **Origem** — PDF principal, p. 4–5, seção “Progressão da Partida”.
- **Critério de aceite proposto** — Executar uma partida de duração controlada e conferir o total segundo a regra de relógio definida.
- **Status** — PENDENTE.

### RF32

**Cálculo de pontuação**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Calcular a pontuação do jogador no fim da partida.
- **Regras de negócio** — O aluno define a forma de mensuração.
- **Restrições** — O resultado deve ser calculado ao encerrar a partida.
- **Dependências identificadas** — RF09 e as métricas escolhidas em RF08, RF13 ou RF30.
- **Origem** — PDF principal, p. 5, seção “Pontuação e Ranking”.
- **Exemplos ou sugestões do professor** — Nível alcançado, inimigos derrotados e tempo sobrevivido como possíveis métricas.
- **Critério de aceite proposto** — Encerrar uma partida com dados conhecidos e reproduzir a pontuação pela fórmula adotada.
- **Status** — PENDENTE.

### RF33

**Cadastro do jogador**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Solicitar o nome do jogador e associá-lo aos dados da partida.
- **Regras de negócio** — A partida fica vinculada ao nome informado.
- **Restrições** — O momento da solicitação fica em aberto. O requisito trata da identificação pelo nome.
- **Dependências identificadas** — RF32, RNF01.
- **Origem** — PDF principal, p. 5, seção “Pontuação e Ranking”.
- **Critério de aceite proposto** — Informar um nome e verificar que os dados da partida e a pontuação são associados a ele.
- **Status** — PENDENTE.

### RF34

**Ranking**

- **Classificação** — Funcional obrigatório.
- **Descrição** — Exibir as melhores pontuações.
- **Regras de negócio** — Ordenar por pontuação decrescente. O grupo escolhe um critério de desempate coerente.
- **Restrições** — Quantidade de posições e regra exata de desempate ficam em aberto.
- **Dependências identificadas** — RF01, RF32, RF33, RNF01.
- **Origem** — PDF principal, p. 5, seção “Pontuação e Ranking”.
- **Critério de aceite proposto** — Apresentar pontuações distintas e empatadas, verificar a ordem decrescente e aplicar o desempate definido de forma consistente.
- **Status** — PENDENTE.

## Requisitos funcionais adicionais

A Fase 01 selecionou RF35 e RF38 no planejamento, com a implementação ainda pendente. [Game Design, requisitos adicionais](GAME_DESIGN.md#12-requisitos-adicionais)

### RF35

**Eventos aleatórios**

- **Classificação** — Funcional adicional, condicionado à escolha.
- **Descrição** — Gerar eventos especiais aleatórios durante a partida, caso este adicional seja escolhido.
- **Regras de negócio** — Cada evento produz um efeito especial conforme seu tipo. Duração e condições de término dependem do evento definido.
- **Restrições** — Mínimo de dois eventos se selecionado.
- **Dependências identificadas** — RF03, RF29 e, conforme os eventos, RF11 ou RF26.
- **Origem** — PDF principal, p. 5, seção “Requisitos Funcionais Adicionais”.
- **Exemplos ou sugestões do professor** — Horda com muitos inimigos em um intervalo, chuva de XP com maior recompensa de experiência e tesouro com aumento temporário da chance de encontrar baús.
- **Critério de aceite proposto** — Provocar os dois tipos em condições controladas, demonstrando seus efeitos e o encerramento conforme a regra adotada.
- **Status** — PENDENTE.

### RF36

**Inimigos especiais**

- **Classificação** — Funcional adicional, condicionado à escolha.
- **Descrição** — Disponibilizar inimigos com características diferentes das dos inimigos comuns, caso escolhido.
- **Regras de negócio** — Cada tipo especial apresenta a característica definida para ele.
- **Restrições** — Mínimo de dois tipos especiais se selecionado. A relação com o mínimo de RF22-A fica em aberto.
- **Dependências identificadas** — RF05, RF08, RF22-A.
- **Origem** — PDF principal, p. 5, seção “Requisitos Funcionais Adicionais”.
- **Exemplos ou sugestões do professor** — Slime que se aproxima do jogador e, ao morrer, deixa inimigos menores.
- **Critério de aceite proposto** — Fazer aparecer ao menos dois tipos especiais e demonstrar suas características distintas em partida.
- **Status** — PENDENTE.

### RF37

**Sistema de evolução especial**

- **Classificação** — Funcional adicional, condicionado à escolha.
- **Descrição** — Possibilitar evoluções especiais pela combinação de armas e itens, caso escolhido.
- **Regras de negócio** — As combinações definidas produzem as evoluções correspondentes.
- **Restrições** — Mínimo de duas combinações evolutivas se selecionado.
- **Dependências identificadas** — RF18, RF19, RF21.
- **Origem** — PDF principal, p. 5, seção “Requisitos Funcionais Adicionais”.
- **Exemplos ou sugestões do professor** — Stone Sword + Sharpness → Enchanted Stone Sword e TNT + Gunpowder → Mega TNT.
- **Critério de aceite proposto** — Executar duas combinações válidas e verificar seus resultados. Conferir que uma combinação fora das regras não produz a evolução.
- **Status** — PENDENTE.

### RF38

**Sistema de drops**

- **Classificação** — Funcional adicional, condicionado à escolha.
- **Descrição** — Permitir que elementos quebráveis do cenário deixem diferentes itens no mapa, caso escolhido.
- **Regras de negócio** — A quebra do elemento é o gatilho da possibilidade de deixar um item.
- **Restrições** — O drop pode ocorrer após uma quebra. Taxas, tipos e quantidade mínima numérica ficam sem definição no enunciado.
- **Dependências identificadas** — RF03, RF08, RF27 quando o item for de cura.
- **Origem** — PDF principal, p. 5, seção “Requisitos Funcionais Adicionais”.
- **Exemplos ou sugestões do professor** — Steak, itens especiais e bônus temporários.
- **Critério de aceite proposto** — Quebrar elementos previstos em condições controladas e demonstrar resultados com diferentes itens no mapa segundo as regras adotadas.
- **Status** — PENDENTE.

### RF39

**Passivas dos personagens**

- **Classificação** — Funcional adicional, condicionado à escolha.
- **Descrição** — Dar uma habilidade passiva única a cada personagem implementado, caso escolhido.
- **Regras de negócio** — Cada personagem implementado possui sua própria passiva única.
- **Restrições** — RF02 já exige passivas próprias. A evidência que distingue o adicional permanece em aberto.
- **Dependências identificadas** — RF02, RF16, RF17 e, conforme o efeito, RF08, RF13 ou RF20.
- **Origem** — PDF principal, p. 5–6, seção “Requisitos Funcionais Adicionais”.
- **Exemplos ou sugestões do professor** — Encantamento de dano a cada certa quantidade de níveis e redução do cooldown em 0,2 s a cada quatro níveis.
- **Critério de aceite proposto** — Demonstrar a passiva única de cada personagem implementado e o gatilho ou estado em que seu efeito se manifesta.
- **Status** — PENDENTE.

## Requisitos não funcionais

### RNF01

**Persistência de dados**

- **Classificação** — Não funcional obrigatório.
- **Descrição** — Persistir os dados do ranking em um banco de dados relacional.
- **Regras de negócio** — Os dados armazenados sustentam a consulta do ranking após encerrar e reabrir o jogo.
- **Restrições** — Banco relacional obrigatório. O produto é escolha futura.
- **Dependências identificadas** — RF32, RF33, RF34.
- **Origem** — PDF principal, p. 6, seção “Requisitos Não Funcionais”.
- **Exemplos ou sugestões do professor** — SQLite, MySQL e PostgreSQL.
- **Critério de aceite proposto** — Registrar uma pontuação, reiniciar a aplicação e verificar que o resultado é recuperado do banco relacional e exibido.
- **Status** — PENDENTE.

### RNF02

**Arquitetura**

- **Classificação** — Não funcional obrigatório.
- **Descrição** — Organizar o código de modo modular e com separação de responsabilidades.
- **Regras de negócio** — As responsabilidades do jogo devem ser reconhecíveis e separadas no código.
- **Restrições** — O padrão arquitetural permanece em aberto.
- **Dependências identificadas** — Transversal aos RF.
- **Origem** — PDF principal, p. 6, seção “Requisitos Não Funcionais”.
- **Exemplos ou sugestões do professor** — MVC (Modelo–Visão–Controlador).
- **Critério de aceite proposto** — Revisar os módulos e identificar, com exemplos do código, onde ficam regras do jogo, entrada e apresentação, e persistência.
- **Status** — PENDENTE.

### RNF05

**Feedback visual e sonoro**

- **Classificação** — Não funcional obrigatório.
- **Descrição** — Fornecer respostas visuais e sonoras para eventos importantes do jogo.
- **Regras de negócio** — Os eventos relevantes acionam feedback perceptível nas duas modalidades.
- **Restrições** — O enunciado usa uma lista exemplificativa de eventos.
- **Dependências identificadas** — RF08, RF09, RF14, RF19, RF21, RF26, RF27.
- **Origem** — PDF principal, p. 6, seção “Requisitos Não Funcionais”.
- **Exemplos ou sugestões do professor** — Personagem recebendo dano, inimigo atingido, inimigo derrotado, subida de nível, abertura de baú, morte do jogador e obtenção de itens.
- **Critério de aceite proposto** — Para os eventos importantes do jogo, observar a resposta visual e ouvir a resposta sonora. Usar os eventos citados como cenários de verificação.
- **Status** — PENDENTE.

### RNF06

**Desempenho**

- **Classificação** — Não funcional obrigatório.
- **Descrição** — Manter taxa de atualização adequada com muitos inimigos simultaneamente na tela.
- **Regras de negócio** — A qualidade de atualização deve ser preservada sob carga de hordas.
- **Restrições** — O enunciado não quantifica a taxa, a quantidade de inimigos ou o equipamento de referência.
- **Dependências identificadas** — RF05, RF08, RF28, RF29, RNF05.
- **Origem** — PDF principal, p. 6, seção “Requisitos Não Funcionais”.
- **Critério de aceite proposto** — Executar um cenário de carga definido e registrar quantidade de inimigos, equipamento e tempos de quadro ou atualização para cotejo com a meta a acordar.
- **Status** — PENDENTE.

### RNF03

**Qualidade de código**

- **Classificação** — Não funcional opcional.
- **Descrição** — Validar as principais regras de negócio com testes unitários, caso se adote a boa prática indicada.
- **Regras de negócio** — Os testes exercitam resultados esperados de regras centrais do jogo.
- **Restrições** — O título marca o item como “Opcional/Boas práticas”, embora a descrição use “deverá”.
- **Dependências identificadas** — RF05, RF08, RF11, RF13, RF20, RF32.
- **Origem** — PDF principal, p. 6, seção “Requisitos Não Funcionais”.
- **Exemplos ou sugestões do professor** — Cálculo de dano, cooldown, ganho de XP, evolução de nível, geração de inimigos e pontuação.
- **Critério de aceite proposto** — Se adotado, executar testes unitários das regras centrais, cobrindo casos típicos e de limite.
- **Status** — PENDENTE.

## Entrega acadêmica complementar

### DA-01

**Relatório completo sobre C++**

- **Classificação** — Entrega acadêmica da Etapa 1 das diretrizes. DA-01 é um identificador interno para o roteiro sem numeração própria.
- **Descrição** — Produzir um relatório completo sobre a linguagem C++, cobrindo os tópicos abaixo.
- **Regras da entrega** — Incluir considerações iniciais, conceitos, considerações finais e referências.
- **Restrições** — O relatório é sobre C++ e precisa incluir uma reflexão sobre o desenvolvimento do jogo e do relatório.
- **Dependências identificadas** — Definição da edição de C++ e observações coletadas durante o desenvolvimento para fundamentar dificuldades e lições aprendidas.
- **Origem** — DOCX, seção “Projeto - Etapa 1- Relatório completo da linguagem”.
- **Critério de aceite proposto** — Conferir a cobertura de cada linha do roteiro e a presença de referências para as afirmações sobre a linguagem e os rankings consultados.
- **Status** — PENDENTE.

| Bloco do roteiro | Tópicos a abordar |
| --- | --- |
| Considerações iniciais | Classificação por nível, geração e paradigmas. Histórico e linguagens que influenciaram C++. Popularidade em rankings como TIOBE e IEEE Spectrum. Uso de compilador ou interpretador. |
| Nomes | Caracteres especiais, distinção entre maiúsculas e minúsculas, tamanho máximo de nomes e distinção entre palavras reservadas e palavras-chave. |
| Vinculações e escopo | Tipagem vinculada estática ou dinamicamente e de forma explícita ou implícita. Armazenamento e tempo de vida de variáveis estáticas, de pilha e de heap explícito ou implícito. Variáveis globais e locais, escopo estático ou dinâmico. |
| Tipos de dados | Tipos primitivos e compostos. Tipos numéricos e suas diferenças, enumerações e subfaixas. Strings, sua classificação e seus limites de tamanho. Produtos cartesianos, mapeamentos, uniões disjuntas e tipos recursivos. |
| Tipagem e completude | Tipagem estática ou dinâmica, forte ou fraca. Equivalência nominal ou estrutural. Valores de primeira e segunda classe e princípio da completude de tipo. |
| Expressões e sistema de tipos | Literais, agregados, acesso a constantes e variáveis, chamadas de função, expressões condicionais e iterativas. Sobrecarga, polimorfismos paramétrico e por inclusão, e coerção. |
| Armazenamento | Variáveis temporárias, persistentes e compostas, e valores armazenáveis (*storables*). Atualização total ou seletiva, arrays estáticos, dinâmicos ou flexíveis, e semânticas de cópia e de referência. |
| Comandos | Comando vazio (*skip*), atribuições simples, múltiplas ou simultâneas, chamada de procedimento, comandos sequenciais, colaterais, condicionais e iterativos, expressões com efeitos colaterais, comandos bloco e expressões bloco. |
| Abstrações | Abstração de funções e procedimentos. Parametrização e passagem por cópia (valor, resultado ou valor/resultado, conforme o roteiro) e por referência. |
| Unidades de programa e sequenciadores | Pacotes, tipos abstratos de dados, objetos e classes e unidades genéricas. Desvios incondicionais, escapes e exceções. |
| Considerações finais e referências | Dificuldades e lições do jogo e do relatório. Avaliação da linguagem por legibilidade, capacidade de escrita, confiabilidade e custo. Referências consultadas. |

## Matriz de rastreabilidade

Cada linha liga a origem, o item e seu critério de aceite à área que fornece a evidência principal. Os requisitos do jogo seguem a paginação do PDF principal.

| Item e critério de aceite | Origem | Área | Evidência proposta |
| --- | --- | --- | --- |
| [RF01](#rf01) | PDF, p. 1 | Menu | Demonstração das quatro opções |
| [RF02](#rf02) | PDF, p. 1 | Personagens | Demonstração da seleção e comparação de perfis |
| [RF03](#rf03) | PDF, p. 1 | Sessão | Inspeção de duas inicializações consecutivas |
| [RF05](#rf05) | PDF, p. 1 | Inimigos e ondas | Observação de aparições por nível |
| [RF04](#rf04) | PDF, p. 1 | Entrada | Demonstração dos comandos adotados |
| [RF06](#rf06) | PDF, p. 1 | Combate | Observação de ciclos automáticos de ataque |
| [RF07](#rf07) | PDF, p. 1–2 | Combate | Demonstração de alvo ou direção para quatro armas |
| [RF08](#rf08) | PDF, p. 2 | Combate | Verificação de HP e eliminação |
| [RF09](#rf09) | PDF, p. 2 | Sessão | Demonstração de vitória e derrota |
| [RF11](#rf11) | PDF, p. 2 | Progressão | Observação de recompensas por tipo de inimigo |
| [RF12](#rf12) | PDF, p. 2 | Progressão | Conferência de ganhos sucessivos de XP |
| [RF13](#rf13) | PDF, p. 2 | Progressão | Teste dos limites da fórmula |
| [RF14](#rf14) | PDF, p. 2–3 | Progressão | Demonstração da pausa e das três categorias |
| [RF15](#rf15) | PDF, p. 3 | Equipamento | Tentativa de ultrapassar o limite inicial |
| [RF16](#rf16) | PDF, p. 3 | Personagens | Inspeção do primeiro perfil selecionável |
| [RF17](#rf17) | PDF, p. 3 | Personagens | Inspeção do segundo perfil selecionável |
| [RF18](#rf18) | PDF, p. 3 | Equipamento | Demonstração do catálogo e dos atributos das armas |
| [RF19](#rf19) | PDF, p. 3–4 | Equipamento | Comparação dos atributos antes e depois do aprimoramento |
| [RF20](#rf20) | PDF, p. 4 | Combate | Medição de intervalos independentes |
| [RF21](#rf21) | PDF, p. 4 | Equipamento | Demonstração de aquisição e efeito |
| [RF22-A](#rf22-a) | PDF, p. 4 | Inimigos e ondas | Inventário e demonstração da variedade |
| [RF22-B](#rf22-b) | PDF, p. 4 | Inimigos e ondas | Demonstração do encontro com o chefe |
| [RF26](#rf26) | PDF, p. 4 | Baús e itens | Verificação do baú após a derrota do chefe |
| [RF27](#rf27) | PDF, p. 4 | Baús e itens | Comparação de HP antes e depois da cura |
| [RF28](#rf28) | PDF, p. 4 | Inimigos e ondas | Medição de dificuldade em dois estágios |
| [RF29](#rf29) | PDF, p. 4 | Inimigos e ondas | Observação de duas intensidades de surgimento |
| [RF30](#rf30) | PDF, p. 4–5 | Sessão | Medição em partida de duração controlada |
| [RF32](#rf32) | PDF, p. 5 | Resultado | Conferência da fórmula com entrada conhecida |
| [RF33](#rf33) | PDF, p. 5 | Resultado | Verificação do vínculo entre nome e partida |
| [RF34](#rf34) | PDF, p. 5 | Ranking | Consulta com pontuações distintas e empate |
| [RF35](#rf35) | PDF, p. 5 | Eventos | Demonstração de dois eventos e seus efeitos |
| [RF36](#rf36) | PDF, p. 5 | Inimigos e ondas | Demonstração de dois tipos especiais |
| [RF37](#rf37) | PDF, p. 5 | Equipamento | Demonstração de duas combinações válidas |
| [RF38](#rf38) | PDF, p. 5 | Baús e itens | Demonstração de itens deixados por objetos quebráveis |
| [RF39](#rf39) | PDF, p. 5–6 | Personagens | Demonstração das passivas de cada personagem |
| [RNF01](#rnf01) | PDF, p. 6 | Ranking | Consulta ao ranking após reinício |
| [RNF02](#rnf02) | PDF, p. 6 | Transversal | Inspeção de responsabilidades e módulos |
| [RNF05](#rnf05) | PDF, p. 6 | Apresentação | Observação dos sinais visuais e sonoros |
| [RNF06](#rnf06) | PDF, p. 6 | Transversal | Medição em cenário de carga |
| [RNF03](#rnf03) | PDF, p. 6 | Qualidade de código e testes | Execução de testes das regras centrais |
| [DA-01](#da-01) | DOCX, Etapa 1 | Relatório acadêmico | Revisão do relatório de C++ pelo roteiro de tópicos e referências. |
