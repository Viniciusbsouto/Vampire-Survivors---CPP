# Game Design — Vampire Survivors

[Início](../README.md) · [Status](../STATUS.md) · [Requisitos acadêmicos](REQUISITOS.md) · [Decisões](DECISOES_PENDENTES.md)

## 1. Visão geral

**Vampire Survivors** é um projeto acadêmico de ação roguelike 2D e sobrevivência em hordas. Em um ossário cercado por ruínas góticas, o jogador escolhe um vigia, resiste à investida de monstros e derrota o vampiro que comanda o ataque. O jogo comercial homônimo é a referência para a combinação de movimento, ataques automáticos e escolhas de evolução em partida. Personagens, cenário, armas complementares e apresentação têm identidade própria.

O jogador deve sentir que escapou por escolher uma rota, ler uma ameaça ou combinar armas adequadas. O crescimento de poder é visível nas armas e nas possibilidades de posicionamento. O escopo mínimo é uma arena, dois personagens, quatro armas, três inimigos comuns, um chefe, progressão em partida, ranking e os adicionais RF35 e RF38. Novas arenas, inimigos especiais e evoluções por combinações são possibilidades futuras.

| Pilar | Consequência para a partida |
| --- | --- |
| Posicionamento sob pressão | Atrair e contornar hordas para abrir rotas, coletar XP e orientar ataques. |
| Combate automático legível | Armas respondem ao tipo de ameaça e ao posicionamento. A direção, o alcance e a disponibilidade são perceptíveis. |
| Escolhas com repercussão imediata | Dois espaços de arma fazem o jogador priorizar cobertura, alcance ou controle de grupo. |
| Fantasia gótica funcional | Silhuetas, iluminação, efeitos sonoros e cores ajudam a reconhecer perigos, recompensas e intervalos de recuperação. |

**Ciclo principal.** Escolher um personagem → mover-se e combater automaticamente → derrotar inimigos → coletar XP → escolher evoluções → enfrentar ondas mais intensas → derrotar o chefe e recolher seu baú → consultar o resultado e o ranking.

Os IDs RF e RNF referem-se às exigências catalogadas. As regras deste documento são escolhas de projeto datadas de 2026-12-26. Tempos, alcance, velocidades, probabilidades e pesos introduzidos pelo projeto são valores iniciais de balanceamento. Os números dos perfis e das armas explicitamente preservados são a referência solicitada para os testes.

## 2. Direção visual

Pixel art moderna com perspectiva superior, pedra fria, vitrais arruinados e névoa baixa. Contrastes de cera âmbar, prata fria e carmim ajudam a distinguir itens, ações do jogador e ameaças. A identidade usa motivos próprios de sinos, lacres, costelas e lanternas votivas, com silhuetas originais.

- **Prioridade visual.** Jogador e perigos iminentes ocupam a primeira camada de leitura. A seguir vêm silhuetas inimigas, coleta e, por último, decoração. Reservar contraste de contorno e valor luminoso suficiente para localizar o jogador na densidade máxima prevista.
- **Iluminação e animação.** Luz de lanternas e vitrais destaca o percurso. Usar ciclos enxutos, transições fluidas e poses claras de preparação, ataque e recuperação. Quando houver dano em área, o aviso permanece visível pelo tempo de preparação, inclusive sobre partículas.
- **Efeitos sob carga.** Limitar partículas simultâneas, agrupar efeitos repetidos e atenuar brilhos aditivos. Números de dano podem aparecer agrupados por alvo e janela curta. Usar forma, contorno e movimento junto da cor para distinguir XP, cura e perigo.
- **Interface adaptável.** Referência de composição de 1280 × 720 em 16:9. Suportar janela redimensionável e tela cheia mantendo proporção do campo jogável e margens seguras do HUD. Em formatos diferentes, ajustar o espaço com margens em vez de esticar sprites ou revelar maior área de jogo. Adaptar texto e painéis aos limites disponíveis.
- **Escopo de acabamento.** Concentrar a animação e o feedback nos elementos que se repetem durante a partida. A validação visual futura deve demonstrar leitura do jogador, de pelo menos uma rota e de um aviso de chefe com a densidade máxima prevista.

## 3. Fluxo da aplicação

```mermaid
stateDiagram-v2
    state "Menu inicial" as Menu
    state "Seleção de personagem" as Selecao
    state "Inicialização da partida" as Inicio
    state "Partida ativa" as Partida
    state "Pausa" as Pausa
    state "Escolhas de evolução" as Evolucao
    state "Coleta e abertura de baú" as Bau
    state "Vitória" as Vitoria
    state "Derrota" as Derrota
    state "Cadastro do jogador" as Cadastro
    state "Resultado" as Resultado
    state "Ranking" as Ranking
    state "Instruções" as Instrucoes
    state "Aplicação encerrada" as Saida

    [*] --> Menu
    Menu --> Selecao: iniciar jogo
    Menu --> Ranking
    Menu --> Instrucoes
    Menu --> Saida: sair
    Selecao --> Menu: voltar
    Selecao --> Inicio: confirmar
    Inicio --> Partida
    Partida --> Pausa: Escape ou perda de foco
    Pausa --> Partida: retomar
    Pausa --> Inicio: reiniciar após confirmação
    Pausa --> Menu: abandonar após confirmação
    Partida --> Evolucao: XP suficiente e sem desfecho
    Evolucao --> Evolucao: há escolhas na fila
    Evolucao --> Partida: escolhas da partida concluídas
    Partida --> Bau: chefe derrotado e jogador vivo
    Bau --> Evolucao: XP gerou escolhas finais
    Bau --> Vitoria: recompensas resolvidas sem escolhas finais
    Evolucao --> Vitoria: fila final concluída
    Partida --> Derrota: vida do jogador zerada
    Vitoria --> Resultado
    Derrota --> Resultado
    Resultado --> Cadastro: salvar pontuação
    Cadastro --> Resultado: salvar ou voltar
    Resultado --> Ranking: consultar
    Ranking --> Resultado: voltar à origem de consulta
    Ranking --> Menu: quando aberto pelo menu
    Instrucoes --> Menu
    Resultado --> Inicio: jogar novamente
    Resultado --> Selecao: trocar personagem
    Resultado --> Menu: voltar
    Saida --> [*]
```

O menu oferece Iniciar Jogo, Ranking, Instruções e Sair. A seleção mostra os dois perfis e pede confirmação. A inicialização cria o mapa, posiciona o personagem e prepara inimigos, armas, vida, XP, inventário, cronômetro e identidade da tentativa. O primeiro quadro ativo começa com a vida máxima, arma inicial pronta, nível 0 e cronômetro zerado.

Escape ou perda de foco abre a pausa durante a partida ativa. Retomar exige ação do jogador. Reiniciar da pausa descarta a tentativa e inicializa outra com o mesmo personagem. Voltar ao menu durante uma tentativa exige confirmação. A perda de foco em uma escolha mantém a tela atual congelada. Fechar a aplicação durante uma tentativa ativa ou com o baú por resolver equivale a abandonar. Um resultado já gravado continua disponível no ranking.

## 4. Mapa, câmera e movimentação

| Alternativa | Efeito no jogo | Adequação |
| --- | --- | --- |
| Arena limitada | Rotas reconhecíveis, pontos de referência e espaço finito para contornar hordas. Exige proteger corredores e evitar táticas de aprisionamento. | Adotada. Permite repetir cenários de demonstração e testar toda a superfície do mapa. |
| Mapa expansível | Aumenta a sensação de exploração e permite escapar rumo a novas regiões. Exige controle de retorno, de estados fora da tela e de posicionamento de hordas. | Adiado pelo custo e pela pressão de combate mais difícil de controlar. |
| Repetição controlada de cenário | Produz escala aparente com trechos repetidos. Exige preservar referências de localização, consistência de objetos e controle de repetição. | Adiada. Dificulta a leitura intencional de rotas e obstáculos. |

A arena superior 2D mede inicialmente **72 × 48 células**. Uma célula é a unidade de distância do cenário. O enquadramento lógico é de 24 × 13,5 células. A câmera segue suavemente o jogador dentro dos limites, sem mostrar além da área do mapa. Cantos e corredores permitem retorno ao centro por duas ou mais direções. Paredes e mausoléus são sólidos. Sepulturas baixas decorativas conservam passagem e visão. Jogador, inimigos e projéteis diretos respeitam sólidos. Os elementos quebráveis são atravessáveis e podem ser atingidos por armas sem bloquear rotas.

A movimentação usa WASD ou setas em oito direções. Entradas opostas se cancelam por eixo. Quando os dois eixos estão ativos, cada componente recebe fator 1/√2, mantendo a mesma velocidade total de um eixo. A última direção válida determina a orientação parado, com orientação inicial para cima. Deslizar em um eixo livre junto a paredes evita prender o jogador em colisões diagonais. Escape abre pausa. Enter confirma escolhas e as setas também navegam em menus. O foco do menu indica a ação selecionada.

Cada inimigo entra em uma posição livre e conectada por rota ao jogador, preferencialmente fora do quadro e **a pelo menos 9 células do jogador**. Se o enquadramento ou as paredes eliminarem as posições fora do quadro, usar uma posição visível livre que mantenha a distância mínima, avisada por 0,8 s. Se nenhum ponto servir, adiar a tentativa por 1 s sem acumular uma rajada. O chefe tem dois portões de reserva separados por mais de 18 células, conectados à arena e com área livre dedicada à sua chegada. Aos 5:00, escolhe-se o portão mais distante do jogador, com prioridade para o oeste em caso de empate. A chegada tem aviso de 1 s durante o qual o chefe permanece fora de combate. O horário de 5:00 marca o anúncio, seguido da entrada. Se o jogador se aproximar durante o aviso, a chegada continua nos termos anunciados e o chefe inicia com 1 s sem aplicar dano.

## 5. Personagens

Os nomes e números iniciais seguem os perfis solicitados. Seus papéis e visuais pertencem ao cenário do ossário.

| Perfil | Vida inicial e máxima | Regeneração | Velocidade inicial | Arma inicial | Passiva exclusiva | Vantagem e custo |
| --- | ---: | --- | ---: | --- | --- | --- |
| **Steve**, guardião das criptas com armadura de ferro e capa de veludo | 20 HP | +1 HP a cada 30 s ativos | 4,3 células/s | Espada de pedra | **Voto de Ferro.** Cada terceiro golpe da espada que atingir ao menos um inimigo aplica ×1,5 ao dano daquele golpe e reinicia a contagem. | Absorve mais dano e tem melhor cobertura de curto alcance. É mais lento e precisa de contato próximo com a horda. |
| **Alex**, patrulheira dos vitrais com capuz esmeralda e aljava de couro | 16 HP | +1 HP a cada 15 s ativos | 4,8 células/s | Arco e flecha | **Passo da Vigília.** Acertos do arco concedem +15% de velocidade por 1 s ativo. Novos acertos renovam o prazo. | Mantém distância e reposiciona-se com frequência. A flecha inicial acerta só um alvo e a reserva de vida é menor. |

A cura de regeneração ocorre nos múltiplos do intervalo de cada personagem em tempo ativo. Excedente acima do máximo é descartado e pulsos com vida cheia são consumidos. A regeneração não reanima. As passivas persistem durante a tentativa, congelam com o relógio de jogo e reiniciam em outra partida. A progressão de ambos vem de XP, arma adicional, aprimoramentos e itens passivos. As passivas exclusivas não exigem RF39 para existir.

## 6. Sistema de armas

Equipar até **duas armas simultaneamente** durante toda a partida. A arma inicial ocupa um espaço. A segunda é adquirida por evolução. Cada ID ocupa no máximo um espaço e não há troca nem descarte nesta versão.

| ID e nome | Tipo | Dano inicial | Alcance e área | Cooldown inicial | Direcionamento e projéteis |
| --- | --- | ---: | --- | ---: | --- |
| ARM-01 · Espada de pedra | Corte frontal | 2,5 | 2,4 células, setor de 120° em meia-lua à frente | 2 s | Última orientação válida. Um acerto por alvo no setor. |
| ARM-02 · Arco e flecha | Projétil direto | 3,2 | 10 células de voo, acerto individual | 1,8 s | Inimigo elegível mais próximo. Uma flecha por disparo, a 18 células/s, encerra no primeiro inimigo ou sólido atingido. |
| ARM-03 · Sino Penitente | Onda circular | 1,8 | Raio de 2,8 células em torno do jogador | 2,6 s | Onda instantânea em 360°, um acerto por inimigo. |
| ARM-04 · Lanterna de Cinzas | Arremesso de área | 2,2 | Centro do impacto a até 6,5 células, raio de 1,6 célula | 3,0 s | Um frasco dirigido à posição de um inimigo no grupo mais denso. O alvo do arremesso é um ponto fixo. Detona após 0,4 s no ponto marcado. |

| Nível | ARM-01 | ARM-02 | ARM-03 | ARM-04 |
| --- | --- | --- | --- | --- |
| I | Atributos iniciais | Atributos iniciais | Atributos iniciais | Atributos iniciais |
| II | Dano 3,1 | Dano 4,0 | Dano 2,4 | Dano 3,0 |
| III | Alcance 2,9 | Cooldown 1,50 s | Raio 3,3 | Raio 2,0 |
| IV | Cooldown 1,55 s | Alcance 12 | Cooldown 2,05 s | Cooldown 2,40 s |

As mudanças são cumulativas até IV. Cada melhoria avança um nível na arma escolhida. O cooldown iniciado conserva o prazo original. O próximo disparo usa o novo intervalo. As duas armas têm temporizadores independentes e podem atacar no mesmo instante. Ambas começam prontas quando equipadas. Os atributos e modificadores de um disparo são fixados no disparo, inclusive para um projétil em voo.

**Elegibilidade e disparo.** Espada e sino aguardam ao menos um inimigo vivo alcançável dentro de suas áreas ou um quebrável atingível pela mesma regra. Para arco e lanterna, a prioridade é inimigo elegível com linha livre. Se faltar inimigo elegível, miram o quebrável disponível mais próximo. A lanterna escolhe o ponto candidato que cobre mais inimigos vivos atingíveis pelo raio. Empate na contagem favorece o ponto mais próximo do jogador, seguido pelo candidato que surgiu primeiro. Para o arco, empates de distância seguem a mesma ordem de surgimento. Ataques em área atingem todos os alvos elegíveis, sem critério de desempate. Uma parede bloqueia a linha do centro do ataque ou da explosão até o alvo. Uma arma pronta sem alvo válido aguarda sem consumir cooldown. Flecha em voo segue a trajetória original mesmo se o alvo cair. O frasco explode no ponto marcado mesmo se o grupo se mover.

**Combinações.** Espada cobre a frente e sino protege as costas em aproximações simultâneas. O arco alcança ameaças individuais enquanto a lanterna pune agrupamentos. Armas sem esse encaixe ainda funcionam de forma independente. Dano simultâneo de duas armas soma no alvo, com um único abate e uma única recompensa.

## 7. Sistema de combate

Todo ataque automático consulta seu próprio cooldown e as condições de alvo. Golpes instantâneos verificam a zona no instante de execução. Projéteis verificam todo o trajeto entre posições e aplicam acerto no primeiro contato válido, evitando atravessar alvos ou paredes quando o movimento é rápido. Um acerto em área verifica cada alvo uma vez, pelo espaço e pela linha livre. Inimigos contornam paredes e se separam suavemente entre si. Jogador e inimigos podem se sobrepor para registrar contato de dano. Apenas sólidos bloqueiam seu deslocamento.

HP e dano admitem até duas casas decimais. Calcular o dano de cada acerto com os multiplicadores aplicáveis, arredondar ao centésimo mais próximo com empate para cima e somar os resultados no mesmo alvo. O HP fica entre zero e o máximo. Dano excedente não é transferido. Um ataque válido a um alvo vulnerável usa o dano previsto. Os multiplicadores aditivos de itens da mesma família são aplicados juntos antes do multiplicador da passiva de Steve, quando aplicável.

- **Dano ao jogador.** Tomar um golpe hostil positivo inicia 0,75 s de invulnerabilidade ativa. Contato persistente volta a ser elegível no fim do intervalo. Se múltiplos golpes são simultâneos, vale primeiro o de maior dano nominal, depois a ordem de surgimento da origem, com ataque anunciado à frente de contato da mesma origem. Golpes durante invulnerabilidade expiram no instante previsto, sem ficar em fila. A mitigação de uma Guarda de Cera só consome carga quando há pelo menos um golpe aceito e o jogador estava vulnerável.
- **Eliminação e abates.** Toda entidade que chega a zero é eliminada uma vez. Cada inimigo morto por armas conta como um abate, inclusive chefe e mortes no mesmo instante da derrota do jogador. Objetos quebráveis não contam como abate. Orbes de XP comuns são gerados uma vez por morte. Múltiplos acertos simultâneos em um inimigo marcado para eliminação não duplicam XP, drops ou pontuação.
- **Cura.** Regeneração e itens recuperam até o HP máximo. Uma cura instantânea e um golpe letal simultâneos dão precedência ao golpe. Itens de cura automática só são coletados com HP abaixo do máximo e continuam disponíveis em vida cheia. O personagem não revive.
- **Objetos.** Quebráveis recebem dano das mesmas armas, têm 4 HP e são removidos uma vez ao quebrar. A interação com objetos usa as regras de alvo das armas. Um móvel quebrável colocado fora da rota obrigatória pode ser ignorado pelo jogador.

**Ordem de resolução no mesmo instante ativo**

1. Resolver posições, contatos e ataques já disparados ou elegíveis no início da resolução. Um ataque já produzido nesse instante continua válido mesmo que sua origem seja eliminada nele.
2. Aplicar dano a alvos e ao jogador conforme as regras de invulnerabilidade. Marcar eliminações, contabilizar abates, gerar drops e gerar o baú caso o chefe tenha morrido.
3. Se o jogador chegou a zero, encerrar em derrota imediatamente. Caso sobreviva, aplicar cura e coleta de itens já disponíveis e incorporar XP comum coletado naquele instante.
4. Se o chefe morreu e o jogador está vivo, entrar na coleta do baú antes de processar a fila de escolhas. Se o chefe está vivo, resolver a fila de evoluções pendente antes de voltar ao gameplay. Uma pausa manual que coincida com um desfecho ou uma evolução dá lugar à transição obrigatória.

Exemplos de borda: três acertos letais no mesmo inimigo geram um abate. Dois contatos simultâneos de 1,5 e 2,0 HP aplicam apenas 2,0 HP antes de qualquer mitigação. Um golpe que causaria 2 HP em um jogador a 2 HP derrota o personagem mesmo quando ele alcança uma cura no mesmo instante. Uma sobreposição prolongada pode causar um novo golpe após o fim da invulnerabilidade, desde que a fonte permaneça elegível.

## 8. Inimigos e chefe

Dano na tabela corresponde ao contato, salvo quando uma habilidade tem valor explícito. Velocidades são dadas em células/s. Os valores da tabela são a referência do encontro inicial de cada inimigo.

| ID e nome | Aparência | HP | Dano | Velocidade | XP | Comportamento e diferenciação | Surgimento e progressão |
| --- | --- | ---: | ---: | ---: | ---: | --- | --- |
| IN-01 · Penitente Oco | Morto-vivo com tecido e correntes curtas | 6 | 1,5 | 2,1 | 2 | Persegue pelo caminho transitável mais curto. Forma a massa principal da horda. | Desde o início. Mantém presença em todas as fases de ondas, inclusive para jogadores de nível 0. |
| IN-02 · Morcego da Abóbada | Morcego de asas finas e olhos opacos | 4 | 1,0 | 3,2 | 3 | Aproxima rápido, faz uma arrancada curta e desacelera antes de iniciar outra. Respeita obstáculos. | A partir de 0:45 com nível ≥ 1, ou a partir de 1:15 em qualquer nível. |
| IN-03 · Carrasco de Osso | Gigante ósseo de ombreiras pesadas | 14 | 2,5 | 1,5 | 6 | Pressiona devagar. Anuncia por 0,65 s um golpe frontal de 2,5 HP e 1,8 célula, com intervalo mínimo de 3 s entre golpes; nos demais instantes ainda pode causar contato. | A partir de 1:30 com nível ≥ 3, ou a partir de 2:15 em qualquer nível. |
| CH-01 · Conde do Último Sino | Vampiro com manto rasgado e armadura decorada por sinos | 125 | 2,0 | 2,4, chegando a 2,8 na segunda fase | 24 | Persegue, anuncia uma varredura em arco de 3 HP e alcance de 3,2 células por 0,9 s e recupera por 1,1 s. Destrava uma investida em linha de 4 HP com aviso de 1 s quando chega a 50% da vida. | Uma vez, aos 5:00 de tempo ativo. Independente do nível do jogador e de escolhas de inventário. |

O chefe usa varredura quando está até 3,2 células do personagem. Na segunda fase, com linha livre entre 3,2 e 10 células, pode usar a investida. Ao anunciar, fixa a direção. A investida termina no primeiro sólido ou após 7 células, com 1,2 s de recuperação. Há intervalo de pelo menos 3 s entre o fim da recuperação e o início de outro ataque anunciado. O contato normal vale enquanto não há ataque especial acertando o jogador. A investida é mais rápida que a perseguição comum, sem mudar de direção depois do aviso. O chefe permanece vulnerável durante aproximação, aviso, ataque e recuperação. A queda a zero gera o baú exatamente uma vez e sua recompensa de XP é vinculada ao próprio baú.

## 9. Ondas e dificuldade

As ondas usam **tempo ativo** para definir ritmo e limite. O nível atual habilita aparições mais cedo e influencia a proporção dos tipos. Pesos são escolhas de composição, sujeitos à elegibilidade, e são renormalizados entre tipos liberados. Antes da liberação de um tipo, esse peso vai para os tipos válidos. O Penitente entra em todas as janelas regulares. Os primeiros dois surgimentos da partida são Penitentes, para que exista uma fonte de XP desde o início.

| Tempo ativo | Intervalo entre tentativas | Limite de comuns simultâneos | Pesos Penitente / Morcego / Carrasco | Intenção |
| --- | ---: | ---: | --- | --- |
| 0:00–0:44 | 2,4 s | 18 | 100 / 0 / 0 | Ensinar distância, direção e coleta. |
| 0:45–1:29 | 1,9 s | 26 | 75 / 25 / 0 | Introduzir perseguição rápida. |
| 1:30–2:14 | 1,5 s | 36 | 60 / 25 / 15 | Aumentar pressão e introduzir o golpe anunciado. |
| 2:15–2:44 | 2,5 s | 30 | 75 / 15 / 10 | Recuperar espaço e coletar orbes. |
| 2:45–3:29 | 1,25 s | 48 | 50 / 30 / 20 | Cruzar grupos com velocidades diferentes. |
| 3:30–3:59 | 1,8 s | 42 | 60 / 20 / 20 | Recuperação curta antes da horda final. |
| 4:00–4:59 | 1,0 s | 60 | 45 / 30 / 25 | Maior pressão antes do chefe. |
| A partir de 5:00 | Ondas encerradas | Restantes + 1 chefe | — | Confronto final, sem reforços comuns novos. |

Os intervalos são contíguos e começam no segundo indicado. Em cada tentativa elegível nasce um inimigo, salvo o aumento do evento Horda dos Sinos. O teto de uma janela menor impede novos surgimentos até voltar abaixo do limite. Inimigos existentes permanecem em campo. O limite global durante ondas é 60 comuns, inclusive em eventos. O chefe ocupa uma vaga independente e sua chegada não depende de eliminar os inimigos restantes.

A partir de 2:45, os inimigos comuns novos recebem ×1,20 de HP e ×1,15 de dano. A partir de 4:00, os multiplicadores passam a ×1,40 e ×1,25 sobre a base. Com nível ≥ 8, mover 5 pontos do peso de Penitente para Morcego e 5 para Carrasco entre os tipos liberados, sempre mantendo o peso restante do Penitente. Bônus de nível e escalada de tempo são escolhas distintas. As recuperações afrouxam a geração de novos inimigos e deixam que o jogador abra espaço com seus próprios ataques.

Os valores são provisórios. A curva deve ser ajustada com dados de sobrevivência, número de escolhas, densidade em tela e tempo gasto no chefe por ambos os perfis.

## 10. Experiência e evolução

O nível inicial é **0**. O custo para passar de nível atual `n` para `n + 1` é a fórmula sugerida pelo professor, adotada aqui como escolha de design:

| Nível atual n | XP para o próximo nível |
| --- | --- |
| 0 a 15 | 2n + 7 |
| 16 a 30 | 5n − 38 |
| 31 em diante | 9n − 158 |

No domínio inteiro, os custos são estritamente crescentes, com incrementos de +2, +5 e +9. A transição de 15 para 16 passa de 37 a 42 XP. A de 30 para 31 passa de 112 a 121 XP. Esses saltos iguais à inclinação da nova faixa evitam descontinuidades artificiais na progressão discreta. A extensão contínua natural pode mudar de inclinação em 15 e 30, pois as retas adjacentes coincidem nesses pontos: `2×15+7 = 5×15−38 = 37` e `5×30−38 = 9×30−158 = 112`. Essa extensão é apenas uma forma de interpretar a curva entre inteiros.

Chegar aos níveis 2, 3, 5, 10, 16 e 31 exige respectivamente **16, 27, 55, 160, 352 e 1.507 XP acumulados**. O início permite escolhas nos primeiros encontros. Os patamares altos são referências para crescimento futuro, sem meta de alcançar o nível 31 em uma partida curta.

- **Ganho e excedente.** Inimigos comuns deixam orbes com XP do tipo, coletadas automaticamente a 0,9 célula. As orbes persistem até a coleta ou o fim da sessão. Ganhos somam XP total para estatística e XP disponível para subir. Deduzir o custo e reter a sobra sempre que o limiar for atingido.
- **Evoluções em lote.** Cada custo quitado adiciona uma escolha à fila. Ao entrar na evolução, congelar vida, inimigos, velocidade, cooldowns, projéteis, buffs, ondas e relógio. Mostrar uma escolha por vez e recomputar as opções após cada confirmação. O nível já conquistado não depende da escolha. Retomar somente após consumir a fila. Exemplo: +40 XP no nível 0 paga 7, 9, 11 e 13, chega ao nível 4, sobra 0 e gera quatro escolhas.
- **Oferta de opções.** Oferecer até três fichas, priorizando uma por categoria elegível: nova arma, aprimoramento de arma equipada e item passivo. Empates de oferta dentro da mesma categoria alternam entre os IDs elegíveis em ordem, reiniciando a rotação a cada tentativa. Sem categoria disponível, completar com fichas elegíveis de outras categorias, sem duplicar uma mesma oferta.
- **Inventário e limites.** Com os dois espaços de arma ocupados, ocultar aquisição. Armas no nível IV saem da lista de aprimoramentos. Três tipos de itens passivos podem coexistir, cada qual até o grau II. Uma aquisição de grau II consolida o mesmo item. A Guarda de Cera permanece elegível como item passivo de consumo por cargas, sem ocupar espaço, inclusive quando todo o equipamento chegou ao limite. Cada carga reduz 1 HP de um golpe aceito, até o mínimo de zero, e é consumida. Um golpe totalmente absorvido ainda ativa a invulnerabilidade. Toda escolha tem alvo ou benefício desenhado explicitamente, inclusive em filas longas.
- **Ritmo esperado.** Com inimigos de 2 XP, oito eliminações coletadas chegam ao nível 2 e quatorze chegam pelo menos ao nível 3. A primeira janela oferece cerca de dezoito tentativas de surgimento antes de 0:45 em condições livres, quantidade suficiente para essa rota preliminar. A janela seguinte mantém Penitentes elegíveis e a entrada do chefe independe de nível. O ensaio futuro precisa medir quais ganhos são realisticamente alcançáveis sob movimentação e pressão.

## 11. Baús, itens e recompensas

O baú nasce de forma garantida no ponto alcançável mais próximo da queda do chefe. Se o jogador sobreviver, a tela **Recolher baú** abre com a simulação congelada. Confirmar coleta o baú diretamente, de forma que a existência de inimigos, orbes ou obstáculos deixados na arena não impeça a abertura. A abertura registra o XP do chefe, a raridade e as recompensas. O jogador resolve todas as recompensas e a fila final de evolução antes da vitória.

| Raridade | Probabilidade | Recompensa |
| --- | ---: | --- |
| Lacre de madeira | 70% | 1 aprimoramento |
| Lacre de bronze | 25% | 2 aprimoramentos |
| Lacre de prata | 5% | 3 aprimoramentos |
| **Total** | **100%** | |

Cada aprimoramento do baú aplica um nível a uma arma equipada escolhida pelo jogador. A elegibilidade é reavaliada após cada aplicação. Se todas chegaram a IV, converter cada aprimoramento restante em uma Guarda de Cera. O restante das escolhas continua disponível até encerrar a recompensa. Madeira e bronze preservam a ideia das recompensas ilustrativas do professor. As probabilidades e a faixa de prata são escolhas do projeto, sujeitas a teste.

| Item | Fonte e coleta | Efeito e acúmulo |
| --- | --- | --- |
| Ração da Vigília | Quebráveis, por aproximação a 0,9 célula com HP abaixo do máximo | Cura 4 HP, respeitando o máximo. |
| Marca de Prata | Tela de evolução | +8% de dano de arma por grau. Graus I e II somam até +16%. |
| Sal de Vitrais | Tela de evolução | +0,3 célula no raio de coleta por grau, até +0,6. |
| Botas do Sacristão | Tela de evolução | +5% de velocidade por grau, até +10%. Soma seu bônus de velocidade ao da passiva de Alex antes de aplicar à base. |
| Guarda de Cera | Evolução e conversão de recompensa saturada | Uma carga reduz 1 HP de um golpe elegível. Cargas acumulam e são consumidas individualmente. |
| Brasa Votiva | Quebráveis, por aproximação ao alcance de coleta | +10% de dano por 12 s ativos. Outra Brasa renova a duração, com um único bônus ativo. Soma sua porcentagem à da Marca de Prata. |

Itens no mapa continuam no local até a coleta ou o encerramento. Os acréscimos de Sal se aplicam a todos os itens coletados por proximidade. Armas e passivas do inventário permanecem até a tentativa terminar. Durante as recompensas finais não há passagem de tempo ativo. O baú final altera o equipamento e as estatísticas daquela tentativa, inclusive o nível que entra na pontuação, sem restaurar a simulação.

## 12. Requisitos adicionais

| Item | Avaliação da Fase 01 |
| --- | --- |
| RF35 · Eventos aleatórios | **Selecionado.** Varia ritmo e retorno de XP usando ondas e combate já necessários. Dois eventos com duração limitada. |
| RF36 · Inimigos especiais | Possibilidade futura. Exige pelo menos dois tipos especiais e mais verificações de carga. Os inimigos comuns e o chefe atuais cobrem os requisitos obrigatórios. |
| RF37 · Evolução especial | Possibilidade futura. Combinações criariam uma camada além dos níveis de arma. Se selecionada futuramente, exige ao menos duas evoluções especiais. |
| RF38 · Drops de cenário | **Selecionado.** Cria incentivo a mudar de rota e dá uma fonte previsível de cura. |
| RF39 · Passivas únicas | Em aberto como adicional futuro. As passivas próprias de Steve e Alex são parte do design obrigatório de RF02. Confirmar a distinção acadêmica antes de contabilizar RF39. |

| Evento de RF35 | Ativação e aviso | Duração ativa | Efeito | Encerramento |
| --- | --- | ---: | --- | --- |
| Horda dos Sinos | Sinos e marcador visível no HUD | 16 s | Em cada tentativa regular válida, gerar até dois inimigos em pontos seguros distintos, limitado ao espaço restante no teto da onda e ao teto global. | A quantidade por tentativa volta à regra da onda. Inimigos já presentes continuam ativos. |
| Vigília de Cinzas | Cinzas claras e indicador de XP no HUD | 18 s | Inimigos comuns derrotados durante o evento deixam XP equivalente a 1,5× o valor base do tipo, arredondado para cima no momento da morte. | Novas mortes voltam à recompensa base. Orbes existentes mantêm o valor já definido. |

**Frequência e sorteio.** Há oportunidades nos tempos ativos 0:55, 1:55, 2:55 e 3:55. Em cada oportunidade, com eventos ainda disponíveis, chance inicial de 65% de iniciar um evento. Escolher uniformemente entre tipos ainda não usados na tentativa. Se o número de oportunidades restantes, incluindo a atual, for igual ao número de tipos ainda não vistos, a chance da oportunidade atual passa a 100%. Assim, uma tentativa que chega à quarta oportunidade demonstra os dois tipos em ordem variável. Cada tipo ocorre no máximo uma vez por sessão. Os eventos não se sobrepõem e não mudam o horário do chefe.

**Drops de RF38.** Disponibilizar inicialmente 12 urnas ou relicários quebráveis em áreas acessíveis. Duas urnas de provisão, em rotas diferentes próximas ao início, deixam uma Ração da Vigília garantida cada. Cada um dos outros dez objetos independentes deixa um único resultado: Ração da Vigília 35%, Brasa Votiva 30%, orbe de 3 XP 20% ou sem drop 15%. Coleta usa as regras de itens acima. Ataques podem quebrar um objeto incidentalmente. Uma quebra gera só um sorteio e uma recompensa, mesmo com acertos simultâneos.

## 13. Vitória, derrota e encerramento

A partida foi projetada para uma demonstração de **6 a 8 minutos ativos**, incluindo a chegada do chefe aos 5:00. A tela de evolução, a pausa e as recompensas ficam fora dessa duração. A estimativa depende de simulação e teste. O confronto final não tem prazo fatal: encerrar as ondas aos 5:00 dá ao jogador tempo para vencer com uma arma inicial ou com qualquer composição válida.

| Situação | Ordem de desfecho |
| --- | --- |
| Chefe chega a zero com jogador vivo | Gerar baú, congelar combate e relógio, confirmar coleta, resolver aprimoramentos e XP do chefe, concluir as escolhas de nível que ainda restarem e mostrar vitória. |
| Jogador chega a zero e chefe sobrevive | Registrar derrota, congelar a tentativa e mostrar resultado. |
| Chefe e jogador chegam a zero no mesmo instante | Contabilizar abate e gerar o baú. A derrota do jogador prevalece, com resultado final e sem coleta de recompensas do baú. |
| Jogador reinicia ou abandona antes do resultado | Confirmar a ação quando iniciada pela interface, descartar a tentativa e impedir que seu resultado entre no ranking. |
| Jogador sai do resultado | Pode gravar primeiro ou voltar sem gravar. Reiniciar cria uma tentativa independente. |

O relógio é congelado quando o desfecho de combate é definido, inclusive enquanto o baú final é resolvido. Registrar personagem, tempo ativo, nível final, XP total coletado, abates, chefe derrotado, raridade do baú recolhido quando aplicável e pontuação com o motivo do resultado. Reiniciar sempre cria novo mapa de partida a partir da mesma arena, repõe inimigos, objetos, equipamento e contadores. Nenhuma vantagem de combate é transferida à próxima tentativa.

A vitória é verificável porque o chefe surge sem precondição de nível ou inventário, pode receber dano de qualquer arma inicial e não tem fase invulnerável. A rota do encontro preserva espaço para contornar ataques e o baú é recolhido por confirmação com simulação congelada. A geração obrigatória do baú também acontece na morte simultânea, quando o jogador perde o direito à coleta.

## 14. Pontuação e ranking

A pontuação é calculada uma vez no resultado, após as recompensas finais quando houver vitória. Denotar por `t` os segundos ativos completos, por `K` o total de abates, por `L` o nível final e por `V` o indicador que vale 1 para vitória e 0 para derrota.

```text
pontuação = 2 × min(t, 480) + 12 × K + 40 × L + 500 × V
```

Sobrevivência tem ganho contínuo moderado. O teto de 480 segundos limita ganho por prolongar o confronto. Abates premiam o combate e níveis premiam a conversão de XP por coleta. O bônus de 500 atribui valor ao desfecho sem exigir que todo resultado vitorioso supere qualquer derrota. Os pesos são provisórios. O tempo inteiro, sem teto, entra na estatística. O tempo participa do desempate somente entre duas vitórias e favorece quem venceu mais rápido.

| Exemplo | Dados | Cálculo | Pontuação |
| --- | --- | --- | ---: |
| Vitória de Steve | 6:10, 82 abates, nível 9 | 2×370 + 12×82 + 40×9 + 500 = 740 + 984 + 360 + 500 | 2.584 |
| Derrota de Alex | 4:17, 53 abates, nível 7 | 2×257 + 12×53 + 40×7 + 0 = 514 + 636 + 280 | 1.430 |
| Vitória de Alex, empatada com a de Steve | 6:10, 72 abates, nível 12 | 2×370 + 12×72 + 40×12 + 500 = 740 + 864 + 480 + 500 | 2.584 |
| Vitória prolongada | 8:45, 82 abates, nível 9 | 2×480 + 12×82 + 40×9 + 500 = 960 + 984 + 360 + 500 | 2.804 |

Ordenar em **pontuação decrescente**. Em caso de empate, vitória precede derrota. Entre duas vitórias, menor tempo ativo em segundos completos precede maior tempo. Se persistir, maior número de abates, depois maior nível e, por fim, ordem de gravação mais antiga. Entre duas derrotas empatadas, ir direto a abates, nível e ordem de gravação. No empate ilustrado, Steve fica acima de Alex por 82 contra 72 abates. Exibir **até 10 posições**.

- **Cadastro.** O resultado apresenta Salvar pontuação. Ao escolher a ação, pedir nome para vincular a tentativa ao ranking. Validar de 2 a 20 caracteres após aparar extremos e normalizar equivalentes. Aceitar letras, inclusive acentuadas, números, espaço interno, hífen e apóstrofo, com no mínimo uma letra ou número e sem separadores consecutivos. Mensagem de erro informa a regra e mantém o texto para correção.
- **Dados.** Manter relação entre identificador único da tentativa, nome de exibição, personagem, resultado, segundos ativos, abates, nível final, XP coletado, pontuação, data/hora e ordem de gravação. A persistência é relacional conforme RNF01. A escolha do banco pertence à Fase 02.
- **Duplicidade e falha.** Uma identidade de tentativa é criada na inicialização e só pode produzir um resultado persistido. Repetir a ação, perder a resposta da gravação ou voltar ao cadastro deve consultar a mesma identidade e confirmar o registro existente, sem inserir outro. Pontuações ou nomes iguais de tentativas distintas são válidos. Se a gravação falhar, manter o resumo e permitir nova tentativa. Uma tentativa abandonada nunca entra no ranking.
- **Acesso.** O ranking pode ser aberto pelo menu ou a partir do resultado. Depois de gravar, a tela informa o sucesso e pode indicar a posição do jogador quando estiver entre as dez primeiras. A consulta após reiniciar a aplicação usa os dados persistidos.

## 15. Interface e experiência do usuário

| Tela | Informações e ações |
| --- | --- |
| Menu e instruções | Iniciar Jogo, Ranking, Instruções e Sair. Nas instruções, movimento, pausa, ataque automático, XP, condição de vitória, baú e forma de gravar o ranking. |
| Seleção | Retrato próprio, nome, HP, velocidade, regeneração, arma inicial, passiva exclusiva e resumo de estilo. Confirmar ou voltar. |
| HUD | Barra de vida com valor atual e máximo, barra de XP com progresso para o próximo nível, nível, tempo ativo, eliminações, armas equipadas e anel de cooldown por arma. Disponibilidade de cargas e bônus temporários fica junto ao equipamento. |
| Chefe e eventos | Barra de vida do chefe com nome, avisos das habilidades e sinal da mudança de fase. Os eventos exibem nome e tempo restante sem cobrir o jogador. |
| Pausa e evolução | Retomar, reiniciar ou abandonar na pausa. Evolução indica escolhas restantes, ação de cada ficha, nível da arma ou grau do item e mudança esperada. |
| Baú | Confirmação de coleta, raridade, XP vinculado ao chefe e escolhas de aprimoramento. Explicar a conversão em Guarda de Cera se nenhuma arma for elegível. |
| Resultado e cadastro | Vitória ou derrota, motivo, personagem, tempo, abates, nível, XP, baú quando houver e pontuação. Ações para salvar, consultar ranking, reiniciar, trocar personagem ou voltar. |
| Ranking | Posição, nome, pontuação, vitória/derrota e tempo. Apresentar estado vazio e realçar resultado recém-gravado quando visível. |

Usar composição estável com informações de sobrevivência próximas umas das outras, HUD fora do centro e espaços reservados para o chefe e as mensagens. Priorizar contraste de texto e foco de teclado. A cor reforça ícones e nomes, com informação ainda legível em tons de cinza. Uma transição pode animar enquanto a simulação está congelada. A navegação permanece disponível enquanto animações decorativas terminam.

## 16. Feedback audiovisual

| Evento | Resposta visual | Resposta sonora |
| --- | --- | --- |
| Dano recebido | Contorno carmim breve e atualização da barra de vida. Sinal discreto para a janela de invulnerabilidade. | Impacto curto, com prioridade sobre impactos comuns. |
| Acerto em inimigo | Brilho curto na silhueta e efeito no ponto de impacto. | Impacto por família de arma, com limite de repetições em grupos. |
| Eliminação | Silhueta se desfaz, surge XP e o contador é atualizado. | Sinal de eliminação contido, agrupado em quedas simultâneas. |
| Evolução de nível | Barra de XP fecha o ciclo, a ação congela e a tela de escolha aparece. | Sinal ascendente curto. |
| Abertura de baú | Abertura do lacre e exibição de raridade e recompensa. | Estalo do lacre seguido de um sinal distinto de recompensa. |
| Morte | Queda do personagem e transição para derrota. | Sinal grave com atenuação dos sons da arena. |
| Vitória | O selo do chefe se apaga e o resumo assume o foco. | Sinal de resolução distinto do som de abertura do baú. |
| Coleta de itens | Trajetória breve para o personagem, ícone e indicação de cura ou bônus. | Sinal discreto, agrupado para coletas em sequência. |
| Surgimento do chefe | Portão e aviso de entrada com silhueta e barra de vida. | Sinos graves audíveis acima do combate. |
| Eventos especiais | Nome, ícone, efeito próprio e contador até o término. | Sinal breve de início e aviso de encerramento. |

Feedback repetido respeita limites por categoria, especialmente projéteis, eliminação e coleta. Sons de ameaça do chefe e do próprio jogador têm precedência. Avisos devem continuar identificáveis pelo visual quando vários efeitos sonoros coincidem.

## 17. Matriz de rastreabilidade

**Cobertura documental:** 30 de 30 RF obrigatórios, dois adicionais selecionados e os 5 RNF analisados. As evidências abaixo orientam as fases posteriores. **Implementação e aceite funcional:** todos os requisitos, inclusive os selecionados, permanecem pendentes no catálogo. A seleção de um adicional representa escopo, não atendimento.

| Sistema | Referência no design | Requisitos acadêmicos | Evidência planejada |
| --- | --- | --- | --- |
| Menu, seleção e inicialização | [Fluxo](#3-fluxo-da-aplicação), [Personagens](#5-personagens) | RF01, RF02, RF03, RF16, RF17 | Quatro opções funcionais, dois perfis e duas tentativas reinicializadas. |
| Movimentação e mapa | [Mapa](#4-mapa-câmera-e-movimentação) | RF04 | Oito direções, normalização diagonal e colisões com sólidos. |
| Combate, armas e equipamento | [Armas](#6-sistema-de-armas), [Combate](#7-sistema-de-combate) | RF06, RF07, RF08, RF15, RF18, RF20 | Quatro padrões de ataque distintos, limite de dois equipamentos e dano e eliminação verificáveis. |
| Inimigos e dificuldade | [Inimigos](#8-inimigos-e-chefe), [Ondas](#9-ondas-e-dificuldade) | RF05, RF22-A, RF22-B, RF28, RF29, RF30 | Três comuns, um chefe independente e ondas ligadas ao tempo e ao nível. |
| XP e evolução | [Experiência](#10-experiência-e-evolução) | RF11, RF12, RF13, RF14, RF19, RF21 | XP por tipo, sobra preservada, níveis em fila e escolhas possíveis sob saturação. |
| Baús e cura | [Recompensas](#11-baús-itens-e-recompensas) | RF26, RF27 | Baú gerado após chefe e cura verificável com jogador ferido. |
| Desfecho | [Vitória e derrota](#13-vitória-derrota-e-encerramento) | RF09 | Vitória após baú, derrota com HP zerado e caso simultâneo. |
| Pontuação, cadastro e ranking | [Ranking](#14-pontuação-e-ranking) | RF32, RF33, RF34, RNF01 | Pontuação reproduzível, nome associado, empates e persistência relacional após reabrir o jogo. |
| Eventos e quebras | [Adicionais](#12-requisitos-adicionais) | RF35, RF38 | Dois tipos de eventos e itens provenientes de elementos quebráveis. |
| Compatibilidade arquitetural | [Fluxo](#3-fluxo-da-aplicação), [Ranking](#14-pontuação-e-ranking) | RNF02 | A Fase 03 deverá demonstrar modularidade e separação de responsabilidades coerentes com os fluxos. |
| Apresentação | [Direção visual](#2-direção-visual), [Feedback](#16-feedback-audiovisual) | RNF05 | Respostas visuais e sonoras dos eventos importantes. |
| Atualização sob carga | [Direção visual](#2-direção-visual), [Ondas](#9-ondas-e-dificuldade) | RNF06 | Ensaiar a maior horda planejada e registrar carga e tempos de atualização conforme a métrica futura em DP-24. |
| Qualidade de código e testes | [Revisão documental](#18-revisão-documental-e-ensaios-futuros) | RNF03, opcional no título | Se adotado após confirmação, testar dano, cooldown, XP, evolução, geração e pontuação. |
| Relatório acadêmico | [DA-01](REQUISITOS.md#da-01) | DA-01, independente do jogo | Relatório permanece pendente e segue o roteiro acadêmico próprio. |

## 18. Revisão documental e ensaios futuros

A revisão de consistência abrangeu a progressão da fórmula de XP, o fechamento das probabilidades, a pontuação dos exemplos, os caminhos de derrota e vitória, as oportunidades de eventos, a cobertura dos requisitos, a preservação do escopo e os vínculos com as decisões. As estimativas de balanceamento e desempenho exigem execução futura.

| Caso | Resultado esperado |
| --- | --- |
| Chegar a 5:00 no nível 0, apenas com arma inicial | Chefe aparece em portão válido, vulnerável a essa arma. Nenhuma evolução é exigida para vencer. |
| Chefe e jogador recebem dano letal juntos | Um abate de chefe e um baú gerado. Resultado de derrota com simulação congelada e sem recompensa coletada. |
| Chefe derrotado com jogador vivo e armas no IV | O baú continua coletável. Converter aprimoramentos restantes em cargas, incorporar XP final, concluir a fila e registrar vitória. |
| Ganho atravessa vários limiares com inventário cheio | XP excedente preservado e uma escolha por nível. Guarda de Cera mantém a última escolha elegível sem elevar limites das armas. |
| Parede entre jogador e inimigos | Nenhum ataque atravessa o sólido. O jogador pode contornar a parede e retomar o ataque. A arma pronta aguarda até encontrar alvo válido. |
| Evento chega ao teto da onda ou ao fim do prazo | Surgimentos obedecem aos limites. Ao acabar o bônus de XP, as orbes existentes preservam seu valor. |
| Repetição de salvamento ou empate no ranking | Uma entrada por tentativa. Tentativas distintas com dados iguais seguem a ordenação de desempate. |

Questões remanescentes estão no [registro de decisões](DECISOES_PENDENTES.md): validar a curva com ambos os personagens, ajustar carga e duração do chefe, experimentar recompensas e pesos da pontuação, combinar a métrica de desempenho e confirmar as dúvidas acadêmicas registradas na [análise](ANALISE_REQUISITOS.md).
