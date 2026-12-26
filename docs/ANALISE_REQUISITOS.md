# Análise de requisitos

[Início](../README.md) · [Catálogo e rastreabilidade](REQUISITOS.md) · [Decisões pendentes](DECISOES_PENDENTES.md)

## Escopo funcional

O jogo começa em um menu gráfico com início, ranking, instruções e saída. Ao iniciar, o jogador escolhe um dos personagens iniciais. A partida cria o mapa, registra o tempo de sobrevivência e integra movimentação, ataques automáticos, ondas de inimigos e progressão por XP. A subida de nível interrompe a ação e oferece opções de evolução. Ao final, o jogo calcula a pontuação e a associa ao nome do jogador para o ranking persistente. A derrota decorre dos HP chegarem a zero. O grupo define uma condição de vitória coerente com a partida.

A fantasia gótica orienta nomes, personagens, monstros, cenários e apresentação. A estrutura mecânica toma Vampire Survivors como referência. A liberdade de nomes e valores do enunciado permite criar conteúdo próprio dentro dessa temática. O mapa precisa existir no início da partida. A geração procedural de mapas, modos on-line e campanha ficam fora do escopo identificado nas fontes.

## Sistemas e dependências

As estimativas são relativas. **Baixa** indica um fluxo isolado. **Média** indica interação com outro sistema ou necessidade de regras temporais. **Alta** indica dependências múltiplas, simultaneidade de eventos ou validação sob carga. As estimativas descrevem esforço relativo e dependem das decisões de implementação.

| Sistema | Responsabilidade e relação com outros sistemas | Complexidade |
| --- | --- | --- |
| Menu, instruções e seleção | Navegar entre fluxos e passar o perfil escolhido para a sessão. Exibe o ranking pela consulta de resultados. RF01–RF03, RF16, RF17, RF34. | Baixa a média |
| Sessão, mapa e entrada | Inicializar o estado da partida, receber movimentação e distinguir ação ativa, escolha de evolução e encerramento. O tempo de sobrevivência serve às ondas e pode servir à dificuldade, à vitória e à pontuação. RF03, RF04, RF09, RF14, RF30. | Média |
| Combate e armamento | Escolher alvo ou direção, respeitar cooldown individual, resolver acertos e aplicar dano. Alimenta XP, geração de baú e fim de jogo. RF06–RF08, RF18, RF20. | Alta |
| Inimigos, ondas e dificuldade | Combinar regras de surgimento por inimigo e nível com a intensidade temporal das ondas. A progressão de dificuldade pode usar tempo ou nível. Incluir variedade e chefe. RF05, RF22-A, RF22-B, RF28, RF29. | Alta |
| XP, nível e equipamento | Acumular XP, aplicar a fórmula de nível e interromper a ação para escolher arma nova, aprimoramento ou item passivo. As opções dependem da capacidade inicial e do equipamento atual. RF11–RF15, RF18, RF19, RF21. | Alta |
| Baús e cura | Gerar baú após derrota do chefe e viabilizar a obtenção de cura. A recompensa pode modificar armamento, conforme a regra adotada. RF19, RF22-B, RF26, RF27. | Média |
| Resultado e ranking | Calcular pontuação, associar nome à partida e consultar as melhores pontuações em ordem decrescente com desempate definido. Persistir em banco relacional. RF09, RF32–RF34, RNF01. | Média |
| Apresentação audiovisual | Fornecer feedback de dano, eliminação, subida de nível, baú, morte e obtenção de itens conforme a lista exemplificativa. Acompanhar a partida sob carga. RNF05, RNF06. | Média a alta |
| Adicionais | Ampliar os sistemas existentes conforme a seleção de pelo menos dois itens. RF35–RF39. | Variável |

### Dependências críticas

1. **Derrota de inimigo, XP e nível.** A eliminação alimenta a recompensa por tipo. O ganho atualiza o acúmulo, que aciona a fórmula de nível e a escolha de evolução. O nível também altera a elegibilidade de surgimento dos inimigos. Convém testar a sequência inteira, incluindo ultrapassar mais de um limiar de XP.
2. **Tempo, ondas e dificuldade.** O tempo controla a intensidade das ondas. A dificuldade pode usar tempo, nível ou ambos, enquanto a geração sempre considera o nível e as regras de cada inimigo. É preciso evitar uma configuração inicial em que nenhum inimigo elegível possa fornecer o primeiro XP.
3. **Chefe, baú e vitória.** A morte do chefe dispara a geração de baú. Se a mesma morte também encerrar a partida, é preciso definir a ordem dos eventos e garantir que a obrigação de gerar o baú continue verificável.
4. **Resultado e persistência.** O encerramento precisa fixar as métricas usadas no cálculo. A identificação do jogador e o critério de desempate precisam ser coerentes com a consulta relacional e com a exibição no menu.
5. **Apresentação e desempenho.** Hordas produzem acertos, eliminações, animações e sons simultâneos. A resposta audiovisual sob carga faz parte do cenário de validação de desempenho.

## Ambiguidades, inconsistências e lacunas

| Tema | Constatação e encaminhamento |
| --- | --- |
| Identificadores | RF22 aparece duas vezes. O catálogo usa RF22-A e RF22-B. RF10, RF23, RF24, RF25, RF31 e RNF04 estão ausentes nas duas versões. A ordem RF05/RF04 e RNF05/RNF06/RNF03 foi preservada no catálogo. |
| Mínimo de inimigos | RF22-A exige três inimigos e RF22-B exige um chefe. Confirmar se o chefe integra o mínimo de três e se inimigos especiais de RF36 podem contar nesse mínimo. Planejar o esforço de três comuns e um chefe como cenário provisório de estimativa. |
| Passivas | RF02 exige habilidades passivas próprias nos personagens. RF39 atribui passiva única a cada personagem como adicional selecionável. Confirmar qual evidência diferencia RF39 de RF02 antes de contar o adicional. |
| Perfis e tema | RF16 e RF17 usam redação imperativa em torno de Steve e Alex, mas a orientação geral libera nomes e valores. O catálogo trata os nomes e números como exemplos, retém os dois perfis obrigatórios e propõe preservar HP, regeneração e arma inicial na validação até confirmar o alcance desses exemplos. |
| XP do zumbi | RF11 exemplifica 3 a 8 XP. RF22-A exemplifica 3 a 4 XP. As faixas são ilustrativas e não determinam o balanceamento do projeto. |
| Probabilidades dos baús | Os exemplos de RF26 somam 95%. O enunciado não especifica o destino dos 5% restantes, uma tabela completa ou uma quantidade por chefe. RF35 cita aumentar a chance de encontrar baús, enquanto RF26 exige geração por derrota do chefe. Se o evento Tesouro for escolhido, explicitar o que sua chance altera e preservar o gatilho obrigatório. |
| Evolução, capacidade e baús | RF14 exige a categoria de melhoria na subida de nível e RF19 fala em subida de nível “ou” baús. RF26 exemplifica recompensas de arma. Confirmar se também se espera aprimoramento via baú. RF15 informa o limite inicial de duas armas. Permanecem em aberto opções quando os espaços estão cheios, possibilidade de ampliar a capacidade e política de substituição. |
| XP, relógio e ordem de resolução | O texto não define coleta física ou crédito direto de XP, nível inicial, tratamento de XP excedente e múltiplas subidas, relógio durante a escolha de evolução ou desempate entre vitória e morte no mesmo instante. Registrar as regras e cenários de teste antes de implementá-las. |
| Dano, cura e mira | Ficam em aberto contato repetido, intervalos de dano, limites da cura e da regeneração, unidades numéricas, desempate entre alvos, comportamento sem alvo e direção com personagem parado. As armas do professor exemplificam comportamento e valores. |
| Ranking | O grupo define a fórmula de pontuação e o desempate. Ficam em aberto número de posições, momento da coleta do nome, tratamento de nome vazio ou repetido, tamanho do nome e política para falha de gravação. RF33 pede associação pelo nome. |
| Testes unitários | RNF03 é rotulado “Opcional/Boas práticas”, embora seu texto use “deverá”. O catálogo segue o rótulo, sinaliza a ambiguidade e recomenda testes de regras com maior risco independentemente da avaliação. |
| Métrica de desempenho | RNF06 exige atualização adequada com muitos inimigos. Quantidade de entidades, hardware, resolução e taxa esperada estão ausentes. Propor um cenário de carga e acordar o critério de aprovação. |
| Entrega acadêmica | O DOCX fornece o roteiro da Etapa 1 sobre C++. Prazos, formato de entrega, critérios de avaliação do jogo, etapas posteriores e ambiente de demonstração não aparecem nos materiais localizados. Confirmar essas condições antes de planejar a entrega. |

## Comparação dos requisitos adicionais

A escolha precisa atingir **pelo menos dois itens distintos** entre RF35 e RF39. Os mínimos internos de RF35, RF36 e RF37 se aplicam separadamente quando o respectivo item for escolhido.

| Item | Esforço estimado | Reuso e dependências | Principal custo de validação |
| --- | --- | --- | --- |
| RF35 · Eventos aleatórios | Médio | Reaproveita ondas e XP. Um evento com baús precisa de regra compatível com RF26. Exige ao menos dois eventos. | Controlar gatilhos, duração, encerramento e efeitos simultâneos. |
| RF36 · Inimigos especiais | Médio a alto | Reaproveita surgimento, dano e eliminação. Exige ao menos dois tipos especiais. | Testar comportamentos diferenciados e o impacto na carga. O exemplo de divisão exige criação de inimigos na morte. |
| RF37 · Evolução especial | Alto | Depende de inventário, itens e evolução de armas. Exige ao menos duas combinações. | Verificar elegibilidade, substituição de equipamento, limites de espaços e resultados distintos. |
| RF38 · Drops de cenário | Médio | Reaproveita mapa, combate e itens. Pode aproveitar a coleta da cura, caso esse fluxo seja escolhido. | Modelar objetos quebráveis e verificar quebra, geração e coleta de diferentes itens. |
| RF39 · Passivas únicas | Baixo a médio | Reusa seleção e perfis. Efeitos que escalam por nível podem alterar dano ou cooldown. | Demonstrar unicidade e esclarecer com o professor o que conta como adicional em relação ao RF02. |

**Definição da Fase 01.** A arena limitada e os elementos interativos sustentam a escolha de RF35 e RF38, com evidências distintas dos obrigatórios. RF36 e RF37 passam a possibilidades futuras. As passivas dos personagens permanecem no design sem contabilizar RF39. [Game Design, requisitos adicionais](GAME_DESIGN.md#12-requisitos-adicionais)

## Riscos técnicos e recomendações

| Risco | Impacto | Recomendação técnica |
| --- | --- | --- |
| Colisões e busca de alvo sob carga | Verificar cada par de entidades ou fazer buscas repetidas pode tornar o quadro lento. | Medir com hordas representativas e separar tempo de simulação, renderização e áudio. Avaliar partição espacial se o perfil indicar gargalo. |
| Tempo de quadro, cooldown e pausa | Contagens acopladas ao número de quadros podem alterar o movimento e a cadência entre máquinas. | Definir unidade e política de relógio. Avaliar atualização fixa e uso de relógio monotônico. Testar pausa, retorno e intervalos exatos. |
| Eliminação durante iteração | Remoções e inserções podem invalidar referências e iteradores, disparando efeitos incorretos. | Definir propriedade e vida útil dos objetos. Considerar processar remoções e criações em pontos previsíveis da atualização. |
| Aleatoriedade e reprodução | Ondas, drops ou eventos podem falhar em cenários difíceis de reproduzir. | Planejar execução com entradas fixas e sementes controladas quando a validação exigir repetibilidade. |
| Equilíbrio do ciclo XP–dificuldade | Subida lenta demais pode bloquear surgimentos por nível. Escalada precoce pode tornar o chefe inalcançável. | Ensaiar o início e a transição ao chefe com métricas de tempo, inimigos, XP e frequência de acertos. |
| Integridade do ranking | Interrupção no encerramento, empate ou erro de gravação pode produzir resultados duplicados ou inconsistentes. | Exercitar reinício, falhas de acesso e persistência de um resultado por partida. Testar nomes acentuados e empates. |
| Ambiente e distribuição Windows | Diferenças de compilador, arquitetura, bibliotecas dinâmicas e caminhos de recursos têm impacto fora da estação de desenvolvimento. | Validar mais adiante em um ambiente limpo e revisar a localização gravável do banco de dados e de outros dados do usuário. |
| Produção audiovisual | Hordas podem disparar muitos efeitos e dificultar a leitura do que está acontecendo. | Priorizar os eventos mais importantes e avaliar sobreposição de sons e efeitos na demonstração. |

## C++ e paradigmas da programação

- **Imperativo e procedural.** A atualização da partida envolve ordem de eventos, mutação controlada de estado, iteração sobre inimigos e transições de sessão. Exercitar a ordem em eventos simultâneos ajuda a justificar a abordagem no relatório.
- **Orientação a objetos e tipos abstratos de dados.** Encapsular pontos de vida, cooldown e inventário é uma opção para proteger invariantes. Comparar composição de comportamentos e polimorfismo por inclusão quando surgirem inimigos ou armas de tipos diferentes.
- **Programação genérica e sistema de tipos.** O polimorfismo paramétrico pode ser estudado em contêineres ou operações comuns. Tipos distintos para tempo, XP, HP e níveis ajudam a evitar misturas de unidades. A precisão de dano fracionário ainda precisa ser avaliada.
- **Funções puras e separação de efeitos.** Fórmulas de XP, pontuação e dano podem ser estudadas como funções de entrada e saída controláveis. Arquivos, áudio, apresentação e banco de dados têm efeitos que exigem critérios próprios de verificação.
- **Vinculação, armazenamento e vida útil.** Estudar semânticas de valor e referência, cópia e movimento, duração de armazenamento e aquisição de recursos por inicialização (RAII). Essas escolhas afetam entidades, arquivos, sons, texturas e conexões com o banco.
- **Relatório acadêmico.** O roteiro integral está no catálogo. Registrar exemplos reais de tipagem, abstração, armazenamento, sequenciamento e dificuldades conforme o trabalho evoluir e relacioná-los aos critérios de avaliação da linguagem. [DA-01](REQUISITOS.md#da-01)

## Recomendações para a próxima fase

1. Confirmar a contagem de inimigos, a distinção das passivas, o papel dos baús no aprimoramento, a expectativa sobre testes unitários e as condições formais de entrega.
2. Definir as regras que ligam sessão, combate, XP, ondas e fim de partida, com exemplos de simultaneidade e estados de borda.
3. Comparar opções técnicas no Windows pelos riscos de compilação, áudio, persistência e distribuição. Planejar a verificação do ranking após reiniciar e o cenário de carga para hordas.
4. Escolher os adicionais após estimar as dependências e a evidência de aceite de cada candidato. Registrar as decisões com os IDs do catálogo.
