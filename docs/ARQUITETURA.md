# Arquitetura de Vigília do Ossário

[Início](../README.md) · [Fase 03](../BACKLOG.md#fase-03) · [Game Design](GAME_DESIGN.md) · [Requisitos](REQUISITOS.md) · [Tecnologias](TECNOLOGIAS.md)

## 1. Escolha arquitetural

O jogo será um **executável com módulos em processo único**. A aplicação coordena a sessão e os adaptadores. A lógica de `gameplay` avança em passos fixos com comandos e configuração explícitos. Ela devolve resultados e fatos de domínio que a aplicação traduz para as telas, o áudio e a persistência. Essa separação permite reproduzir combate e progressão sem janela, dispositivo de áudio ou banco, e permite que três pessoas implementem áreas distintas com contratos pequenos. A stack parte de C++20, raylib, SQLite e CTest conforme as decisões da Fase 02. [Stack consolidada](TECNOLOGIAS.md#stack-consolidada)

O padrão MVC foi considerado pela separação de modelo e visão sugerida no enunciado. A divisão escolhida explicita a ordem da simulação, o tempo ativo e os efeitos externos com menos intermediação para este jogo. Um ECS completo traria armazenamento, consultas e agendamento próprios antes de existir um gargalo medido. O plano inicial usa tipos por valor e coleções por responsabilidade. Parâmetros e regras de jogo continuam no [Game Design](GAME_DESIGN.md). A arquitetura é uma escolha técnica documentada, com revisão humana pendente.

### Visão geral

```mermaid
flowchart LR
    PLAYER["Jogador"] --> INPUT["Apresentação: leitura de entrada"]
    INPUT -->|ações e foco| APP["Aplicação: sessão e telas"]
    APP -->|comandos e passos| SIM["Gameplay: simulação"]
    SIM -->|estado de leitura, fatos e resultado| APP
    APP -->|dados para desenho| VIEW["Apresentação: desenho"]
    APP -->|sinais sonoros| AUDIO["Áudio"]
    APP -->|salvar ou consultar| RANK["Persistência: ranking"]
    RANK -->|linhas ou erro| APP
    RANK --> DB[("SQLite local")]
    ASSET["Recursos em disco"] --> VIEW
    ASSET --> AUDIO
    VIEW --> PLAYER
    AUDIO --> PLAYER
```

## 2. Módulos e dependências

As dependências abaixo são diretas e representam quem pode usar os tipos ou operações públicas de outro módulo. A primeira figura mostra fluxo de dados em execução. O retorno de dados de uma chamada não cria uma dependência de compilação inversa.

| Módulo | Objetivo e responsabilidades | Dados sob controle e comunicação | Dependências permitidas e limites | Estratégia de teste |
| --- | --- | --- | --- | --- |
| `application` | Montar e encerrar a aplicação, coordenar telas, estados, entrada lógica, relógio de quadro, tentativa, escolha de evolução e operações de ranking. | Possui a sessão de `gameplay`, tela atual, origem da navegação, relógio de quadro e resultado a salvar. Chama componentes em ordem explícita e converte seus retornos. | Pode usar os contratos públicos de `core`, `gameplay`, `presentation`, `audio` e `persistence`. A inicialização gráfica fica em `presentation` e `audio`. A aplicação usa o contrato de ranking para acessar o banco. | Testar o coordenador com entradas e relógio controlados e substitutos para áudio, desenho e ranking. Compilar esses testes sem inicializar o executável gráfico. |
| `core` | Fornecer tipos de valor estáveis compartilhados, como vetor 2D lógico, unidades de tempo e valores de resultado quando realmente usados em mais de um módulo. | Contém tipos e operações puras. Seus valores pertencem a quem os cria. | Somente biblioteca padrão. Sem regras de negócio do jogo, adaptadores, leitura de arquivos ou estado global mutável. | Testes sem janela de unidades, geometria ou operações de valor realmente compartilhadas. |
| `gameplay` | Atualizar arena, movimento, entidades, combate, progressão e desfecho. Aplicar as regras de entrada lógica em cada passo. | Possui mapa e entidades da tentativa, relógio ativo, inventário, temporizadores, sequência de surgimento, sorteios e recompensas. Recebe configuração imutável, comandos e semente. Devolve projeção de leitura, fatos ordenados e resultado de domínio. | Pode usar `core` e a biblioteca padrão. Proibidos GUI, tipos raylib, SQLite, arquivos, relógio de parede e chamadas de áudio. | Testes unitários e simulações de partida com semeadura fixa, sem ligação aos adaptadores. |
| `presentation` | Ler teclado, foco e fechamento da janela. Desenhar mundo, câmera em pixels, HUD, menus, seleções, evolução, baú, resultado e ranking. | Possui janela, texturas, fontes, estado visual transitório e foco de controles. Entrega ações semânticas e recebe dados explícitos de visualização e sinais. | Pode usar `core`, biblioteca padrão e raylib em seus arquivos privados. Lê recursos visuais de `assets`. Proibidos acesso ao SQLite, alteração de estado da partida e dependência de `gameplay` ou `audio`. | Testar transformação de coordenadas e modelos de tela sem janela. Validar entrada, foco, dimensionamento, tela cheia e legibilidade em Windows. |
| `audio` | Carregar, reproduzir e liberar sons. Aplicar prioridades, volume e limites de repetição do feedback. | Possui dispositivo, sons, streams e estado de reprodução. Recebe sinais sonoros por valor ou em lote, enviados pela aplicação. | Biblioteca padrão e áudio da raylib em arquivos privados. Lê áudio de `assets`. Sem acesso a telas, entidade, banco ou relógio ativo. | Testar seleção e agrupamento de sinais com saída simulada. Conferir reprodução, prioridades e falhas de dispositivo em Windows. |
| `persistence` | Consultar o ranking e gravar resultados de forma atômica e idempotente. | Possui conexão, instruções e transações. Recebe a identificação da tentativa, nome validado e resultado final. Devolve dados ordenados ou falha. | Pode usar `core`, biblioteca padrão e SQLite em arquivos privados. Proibidos código de tela, dependência de `gameplay` e recálculo da pontuação. | Banco temporário isolado por teste. Verificar reabertura, empate, limite, duplicidade, erro de escrita e tratamento da transação. |
| `assets` | Organizar arquivos de entrada visual e sonora. | Conjunto estático de arquivos endereçados por IDs ou caminhos relativos à raiz de recursos. Os adaptadores são donos dos objetos carregados. | Diretório de dados, sem dependência de código. Arquivos do ranking e estado de partida ficam fora dele. | Checar existência, formato e carregamento quando houver recursos. Verificar mensagem ou substituto para recurso indisponível. |
| `tests` | Reunir verificações independentes do executável distribuído e cenários de teste. | Possui dados de teste, sementes, sequências de comandos e diretórios temporários. CTest executa as verificações registradas. | Cada teste usa o menor conjunto de módulos necessário. Nenhum módulo de produção depende de `tests`. Validação gráfica e sonora é separada dos testes sem janela. | [Estratégia por nível](#7-estratégia-de-testes). |

### Dependências entre módulos

```mermaid
flowchart TD
    application["application"] --> core["core"]
    application --> gameplay["gameplay"]
    application --> presentation["presentation"]
    application --> audio["audio"]
    application --> persistence["persistence"]
    gameplay --> core
    presentation --> core
    persistence --> core
    presentation --> raylib["raylib"]
    audio --> raylib
    persistence --> sqlite["SQLite"]
    tests["tests"] --> application
    tests --> core
    tests --> gameplay
    tests --> presentation
    tests --> audio
    tests --> persistence
    presentation -.-> assets["assets: leitura em execução"]
    audio -.-> assets
```

As setas de `tests` são possibilidades por alvo, sem vínculo obrigatório com todo o executável. Os contratos de cada adaptador ficam junto ao módulo que os oferece. A aplicação faz a ligação. Código específico de composição e inicialização fica em `application`, separado das rotinas de navegação e sessão exercitáveis de forma isolada. A montagem de produção injeta apenas as dependências que precisam ser substituídas para testar, como relógio de quadro e operações de ranking.

### Propriedade e contratos

| Fronteira | Entrada e retorno | Garantias |
| --- | --- | --- |
| `presentation` → `application` | Ações semânticas de movimento e navegação, confirmações, foco e fechamento. | Movimento contínuo pode valer por vários passos. Ações discretas são consumidas uma vez no estado a que se destinam. Um comando de passo é retido até o passo seguinte se o quadro não avançar a simulação. Entrada de menu não vaza ao retomar a partida. |
| `application` ↔ `gameplay` | Inicialização com perfil, configuração, semente e identidade de tentativa. Passo com comandos e tempo ativo explícitos. Escolhas chegam identificadas. | Somente `gameplay` altera a sessão. Rejeita opção inválida sem consumir escolha. Consulta retorna valores independentes ou vistas const de vida curta. Eventos registram fatos já resolvidos. |
| `application` → `presentation` e `audio` | Modelo de tela com estado somente para leitura e sinais de feedback com origem ou posição quando necessário. | A aplicação entrega fatos uma vez, inclusive quando um quadro contém vários passos. Desenho repetido não repete sons ou efeitos. Saída audiovisual não interfere nos sorteios nem nos resultados. |
| `application` ↔ `persistence` | Pedido explícito de gravação com identidade de tentativa, nome validado e resultado imutável. Consulta devolve até dez linhas em ordem estável. | A aplicação valida o nome e decide quando gravar. O banco assegura unicidade por tentativa e usa a ordenação do Game Design. A confirmação de escrita ocorre após a transação. Falha preserva o resultado para nova tentativa com a mesma identidade. |

A aplicação possui uma tentativa por vez. Configuração de regra e catálogo de conteúdo são validados na inicialização e lidos como const durante a tentativa. Preferências de janela e volume são configuração da aplicação. HP, XP, cooldowns, arma equipada e eventos ativos pertencem ao estado reinicializável da tentativa. O ID de tentativa serve à persistência e é independente da semente. Entidade ativa tem identificador estável e ordem de surgimento explícita. Remoções e inserções são efetivadas em pontos definidos da atualização para evitar invalidar vistas ou iteradores em uso. Recursos externos têm donos separados e são liberados por RAII, com texturas e sons destruídos antes de seus respectivos dispositivos.

## 3. Sistemas e limites de responsabilidade

| Sistema | Onde fica e como interage |
| --- | --- |
| Inicialização, encerramento e ciclo principal | `application` monta os adaptadores, prepara menu, carrega configuração e dispara a criação e descarte das tentativas. `presentation` e `audio` abrem e fecham os dispositivos que possuem. |
| Estados, telas e entrada | `application` autoriza as transições e lembra a origem do ranking. `presentation` normaliza entrada de plataforma e desenha a tela autorizada. `gameplay` informa necessidades como evolução, baú e desfecho. |
| Mapa, câmera e movimentação | `gameplay` cria a arena e os quebráveis, normaliza movimento e resolve sólidos. Atualiza a câmera lógica suavizada em passos fixos, limitada à arena e usada nas regras de surgimento. `presentation` projeta o mesmo enquadramento em pixels, com margens e sem revelar área adicional ao redimensionar a janela. |
| Personagens e itens passivos | `gameplay` aplica perfil, regeneração, passiva exclusiva, cargas e bônus temporários. A origem e a duração de cada efeito ficam explícitas para combate, movimento e coleta. |
| Inimigos, ondas, chefe e eventos aleatórios | `gameplay` aplica calendário, elegibilidade, teto, posição válida, avisos e comportamento. O sorteio usa a sessão. O chefe mantém temporização própria conforme as regras de chegada e não consome o limite dos comuns. |
| Armas, projéteis e colisões | `gameplay` avalia alvo e cooldown por arma, emite ataques com atributos fixados, avança projéteis e detecta interseções no trajeto e linha de visão. Guarda resultados de contato para a resolução de dano. |
| Dano, eliminação e cura | `gameplay` arbitra simultaneidade, limites de vida, arredondamento, invulnerabilidade, mitigação e prioridade do golpe letal. Consolida eliminação única e contabiliza abates antes do desfecho. |
| Drops, baús e coleta | `gameplay` gera orbes, recompensas de quebráveis e baú de chefe. Aplica cura, coleta por distância e confirmação de baú, com as prioridades e limites do design. `application` conduz telas e devolve escolhas. |
| Experiência, evolução e inventário | `gameplay` mantém XP total, saldo e fila de escolhas. Valida opções, atualiza equipamento e recalcula elegibilidade após cada escolha. A tela não aplica mudanças diretamente. |
| Pontuação e ranking | `gameplay` apura resultado imutável após a derrota ou conclusão das recompensas finais. `application` pede o nome no ato de salvar e decide gravação ou consulta. `persistence` preserva os dados e garante ordem, desempate e unicidade. |
| Renderização e áudio | `presentation` desenha mapa, jogador, ameaças, HUD e transições. `audio` executa os sinais sonoros, com prioridade para jogador e chefe. Ambos recebem dados já resolvidos pela aplicação. |

## 4. Fluxo de execução e tempo

1. **Inicializar.** A aplicação valida configuração, prepara caminhos e monta os serviços. A apresentação abre a janela e carrega fontes e texturas. O áudio abre o dispositivo e carrega sons. A persistência abre o banco quando o fluxo de ranking precisar dele. Se faltar um recurso indispensável, exibir diagnóstico ou encerrar ordenadamente quando o menu não puder funcionar. Falha de áudio pode ser exibida com retorno visual preservado. Falha de banco é sinalizada no fluxo de ranking e mantém o resultado para nova tentativa.
2. **Ler entrada e avançar a sessão.** A aplicação coleta ações uma vez por quadro, decide entre navegação e partida e agenda passos de simulação. Ao criar ou reiniciar, seleciona configuração, semente e identidade e repõe todo o estado de partida.
3. **Resolver combate em ordem.** Em cada instante ativo, deslocar entidades e apurar contatos e ataques válidos, inclusive os já produzidos por uma origem que venha a morrer nesse instante. Aplicar dano e invulnerabilidade, consolidar eliminações, contar abates e gerar drops e baú. Decidir derrota antes de cura e coleta. Se o jogador viver, aplicar cura, coleta disponível e XP comum. Priorizar o baú quando o chefe morrer e preservar escolhas já conquistadas. As demais escolhas de evolução interrompem o avanço antes do próximo passo. Uma pausa manual concorrente cede ao desfecho ou à evolução. [Ordem do combate](GAME_DESIGN.md#7-sistema-de-combate)
4. **Consumir fatos e desenhar.** A aplicação encaminha os fatos ordenados, inclusive de interações com a simulação congelada. A apresentação desenha o resultado disponível mais recente. Animações de interface usam tempo de quadro separado. A janela pode continuar responsiva entre passos, inclusive nas telas congeladas.
5. **Apurar e salvar.** O resultado é consolidado uma vez depois da derrota ou da resolução do baú e da fila final. O relógio já está congelado. Salvar só ocorre após solicitação e validação do nome. Abandonar descarta a tentativa sem persistir. Um pedido repetido reusa a identidade do resultado.
6. **Encerrar.** Parar a simulação, descartar tentativa abandonada, encerrar operações de persistência e liberar banco, sons e recursos gráficos antes dos respectivos contextos. Recursos parcialmente carregados seguem a mesma regra de propriedade.

**Tempo.** Usar relógio monotônico na aplicação e acumulador para passos fixos. A referência inicial é 60 passos por segundo de tempo ativo, sujeita a medição. Representar prazos como tempo ativo ou contagem inteira de passos. Um instante de regra é elegível no primeiro passo que alcança seu prazo. Escalonar cooldowns e eventos pelo relógio ativo e nunca pela quantidade de quadros desenhados. Cooldown em andamento mantém o prazo anterior quando a arma evolui. Limitar a recuperação de passos por quadro e descartar atraso excedente após travamentos, registrando a ocorrência para diagnóstico. A passagem de tempo do jogo continua definida pelos passos realmente executados. A medição de desempenho deve distinguir lentidão da simulação e descarte de atraso.

**Pausas.** Pausa, evolução, baú e desfecho interrompem passos, cooldowns, inimigos, ondas, projéteis, invulnerabilidade e bônus. Encerrar o consumo do acumulador assim que uma transição congelar a tentativa. Limpar atraso ao congelar ou retomar para impedir saltos. Escape pode ser arbitrado no fim de um passo já devido, respeitando prioridade do combate. Perder o foco impede iniciar outros passos e retomar exige ação. Resolver uma escolha de evolução ou do baú altera apenas os dados da recompensa, sem avançar tempo ativo. [Relógio e pausas](DECISOES_PENDENTES.md#dp-21)

**Reprodução.** Gravar como dados de teste a configuração, versão do cenário, semente e sequência ordenada de comandos por passo, incluindo escolhas em telas congeladas. Fixar ordem de consumo dos sorteios e desempates por dados da simulação, sem depender de endereços, ordem de tabelas hash, relógio real ou tamanho da janela. Comparar estados e fatos em checkpoints. A meta inicial é reprodução no mesmo ambiente e versão. Igualdade binária entre toolchains fica fora do compromisso inicial. Usar avaliação exata para contagens e HP nos termos do design e tolerâncias explícitas para grandezas geométricas.

### Loop da 07.02

O [ponto de entrada](../src/application/main.cpp) cria a janela, verifica a abertura e fornece o relógio monotônico `std::chrono::steady_clock` e um passo de diagnóstico ao [coordenador](../src/application/game_loop.hpp). Os objetos pertencem ao escopo da chamada. A janela é emprestada ao loop e libera o contexto por RAII após o retorno.

1. `Window::readInput` entrega um `FrameInput` por valor. O pedido de saída prevalece sobre teclado e tempo. Com foco e sem minimização, a apresentação esvazia a fila uma vez, preservando a ordem de cada toque mesmo quando a soltura chega no mesmo quadro.
2. `runLoop` mede o intervalo real entre amostras. O tempo de quadro fica disponível para a futura interface. Apenas o [acumulador](../src/application/fixed_step.hpp) converte o intervalo elegível em passos. A duração inteira `Step` usa a razão 1/60 s. A unidade comum com nanossegundos preserva frações entre quadros sem arredondar a duração de cada passo.
3. A recuperação aceita até 100 ms por quadro, ou seis passos, e preserva a fração anterior. Esse limite inicial permite absorver interrupções curtas e limita o trabalho antes do próximo desenho. O excedente é descartado e cada quadro limitado entra no diagnóstico. O valor pode ser revisto após medições.
4. O primeiro passo devido recebe a quantidade de toques em Escape que a interface não consumiu e zera a contagem. Sem passo, ela passa ao quadro seguinte. Ao observar perda de foco ou minimização, o loop limpa pendências e frações. O primeiro quadro de volta ignora o intervalo fora de foco. Isso se aplica ao passo de teste. A retomada de uma partida dependerá de ação explícita na futura sessão.
5. `Window::drawFrame` desenha uma vez depois dos passos, inclusive quando nenhum é devido. Não recebe estado mutável da aplicação. A raylib apresenta o quadro, aplica o alvo de 60 FPS e processa eventos para a próxima leitura. O backend pode aguardar eventos ao minimizar. O fechamento observado na leitura seguinte retorna sem novo passo ou desenho.

O passo de teste conta execuções e solicitações de pausa. Ainda não há tela de pausa, animação de interface, sessão nem tempo ativo. A [08.01](backlog/08.md#0801) fará a integração com o relógio da partida e a interrupção de lotes por transições. [Verificações da 07.02](TECNOLOGIAS.md#loop-e-validação-da-0702)

### Menu da 07.03

A [janela](../src/presentation/window.cpp) traduz ↑, ↓, Enter (inclusive numérico) e Escape para [ações discretas](../src/presentation/public/ossario/presentation/menu.hpp). O lote tem espaço para os 16 toques da fila padrão da raylib fixada. Sem foco, a seleção é mantida e a interface ignora comandos.

Com foco, [`updateMenu`](../src/application/menu.hpp) percorre o lote uma vez antes dos passos. Assim, a navegação responde inclusive sem passo devido e não se repete durante a recuperação de atraso. A seleção começa em Iniciar Jogo e circula nos dois sentidos. Enter em Iniciar Jogo ou Ranking mostra um aviso. Escape dispensa o aviso ou retorna das instruções à seleção anterior. Na raiz, Escape continua disponível apenas para o diagnóstico da 07.02. Sair interrompe o lote e o loop antes de nova atualização ou desenho.

A aplicação possui o estado `MenuView` e o empresta como leitura para [desenho](../src/presentation/menu_draw.cpp). A apresentação centraliza a composição de 1280 × 720 com escala uniforme e margens. O [cenário](../src/presentation/landscape.cpp) usa primitivas em uma grade de 320 × 180. O título tem letras próprias e os demais textos usam a fonte interna. Essa solução provisória dispensa arquivos externos e permite substituir a arte sem mudar as transições. [Verificação do menu](TECNOLOGIAS.md#menu-e-validação-da-0703)

### Fluxo principal de execução

```mermaid
flowchart TD
    START["Validar configuração e montar serviços"] --> LOAD["Carregar recursos e abrir menu"]
    LOAD --> INPUT["Ler ações do quadro"]
    INPUT --> CLOSE{"Encerrar aplicação?"}
    CLOSE -->|sim| END["Finalizar operações e liberar recursos"]
    CLOSE -->|não| ACTIVE{"Partida ativa?"}
    ACTIVE -->|sim| STEP["Executar passos devidos e parar ao congelar"]
    ACTIVE -->|não| MENU["Navegar ou resolver escolhas sem avançar tempo ativo"]
    STEP --> ROUTE["Distribuir fatos e resolver transições"]
    MENU --> ROUTE
    ROUTE --> SAVE{"Pedido válido de ranking?"}
    SAVE -->|sim| DB["Consultar ou salvar e devolver estado à tela"]
    SAVE -->|não| PRESENT["Atualizar áudio e desenhar"]
    DB --> PRESENT
    PRESENT --> INPUT
```

### Fluxo de eliminação, XP e evolução

```mermaid
flowchart TD
    HIT["Resolver contatos, ataques e dano do instante"] --> KILL["Consolidar eliminações, abates, drops e baú"]
    KILL --> DEAD{"Jogador chegou a zero?"}
    DEAD -->|sim| LOSS["Congelar e apurar derrota"]
    DEAD -->|não| XP["Aplicar cura e coleta, incorporar XP comum e enfileirar escolhas"]
    XP --> BOSS{"Chefe derrotado?"}
    BOSS -->|sim| CHEST["Congelar, recolher baú, resolver recompensas e enfileirar escolhas do XP do chefe"]
    BOSS -->|não| QUEUE{"Há escolhas na fila?"}
    CHEST --> QUEUE
    QUEUE -->|sim| PICK["Congelar, aplicar uma escolha válida e recalcular ofertas"]
    PICK --> QUEUE
    QUEUE -->|não| FINAL{"Era a fila final do chefe?"}
    FINAL -->|sim| WIN["Apurar vitória com tempo congelado"]
    FINAL -->|não| RESUME["Continuar a partida ou aplicar pausa se ela não cedeu à evolução"]
```

O ganho de XP quita os limiares, preserva a sobra e enfileira as escolhas no momento da incorporação. O baú precede a resolução da fila quando o chefe cai. Se o dano letal atingir jogador e chefe no mesmo instante, o baú ainda é gerado e a derrota impede sua coleta. [Experiência e evolução](GAME_DESIGN.md#10-experiência-e-evolução) · [Vitória e derrota](GAME_DESIGN.md#13-vitória-derrota-e-encerramento)

## 5. Padrões e qualidade de código

| Padrão | Aplicação inicial |
| --- | --- |
| State | Estado explícito de tela e transições centralizadas na aplicação. Fases internas de batalha, chefe e recompensa ficam no domínio que as possui. Um conjunto finito de estados e operações diretas basta para começar. |
| Strategy | Funções e dados de configuração para comportamentos de arma, seleção de alvos e ataques. Uma interface polimórfica só entra se implementações intercambiáveis realmente precisarem ser escolhidas em execução. |
| Factory | Funções de criação por perfil inicializam sessão, armas e inimigos com invariantes. Adiar classes Factory e registros de criadores até existir necessidade de extensão. |
| Observer | Usar lotes locais de fatos na fronteira `gameplay`–`application` e entrega explícita aos consumidores. Um barramento global com assinaturas e callbacks tornaria o fluxo e os tempos de vida difíceis de seguir. |
| Entity Component System | Adiado. Começar com coleções por tipo, composição e IDs de entidade. Reavaliar armazenamento ou busca espacial apenas se medições indicarem custo relevante. |

- **SOLID, composição e encapsulamento.** Cada módulo tem um motivo de mudança identificável. Limites como HP, inventário e aptidão de escolha são preservados pelo domínio proprietário. Contratos estreitos evitam dependências de partes não utilizadas. Substituição é útil nos adaptadores testáveis, com o mesmo comportamento observável no contrato. Preferir composição de comportamentos e tipos por valor. Injetar dependências na montagem, com substitutos apenas onde há efeito externo ou necessidade real de controle em testes.
- **DRY, KISS e YAGNI.** Manter uma fonte para cada regra, como cálculo de dano e pontuação. Extrair duplicação quando o significado e os motivos de mudança coincidirem. Começar com chamadas diretas e estruturas pequenas. Um caso novo só justifica abstração quando ela simplifica a regra ou o teste.
- **Determinismo, memória e const.** Usar funções puras para cálculos de dano, XP, custo de nível, elegibilidade e pontuação quando dependerem só dos argumentos. Preferir resultados por valor, contêineres padrão, RAII e propriedade exclusiva quando houver alocação direta. Referências e vistas são empréstimos sem posse. Passar leituras grandes por const e evitar manter vistas entre passos. Agrupar armazenamento com medida futura, sem alocar por entidade sem necessidade.
- **Erros.** Devolver falhas recuperáveis com contexto mínimo na fronteira da operação. A aplicação decide exibição, nova tentativa ou encerramento. Tratar exceções no lado C++ de uma fronteira com API C e usar RAII para liberações em qualquer caminho. Distinguir configuração inválida, falha de dependência e ação de jogo não elegível.
- **Arquivos e nomes.** Cabeçalhos `.hpp` e implementações `.cpp` ficam próximos do módulo. Cabeçalhos públicos são autossuficientes e expõem somente contratos necessários. Usar `.cpp` para dependências de plataforma e detalhes. Tipos em `PascalCase`, funções e variáveis em `camelCase`, arquivos, diretórios e namespaces em `snake_case`. Escolher nomes coerentes com o domínio e indicar unidade em nomes de duração e posição quando o tipo não a explicitar.
- **Paradigmas e DA-01.** O ciclo de atualização demonstra sequenciamento imperativo e decomposição procedural. A sessão e os recursos demonstram encapsulamento, composição, escopo e vida útil. Contêineres e utilitários realmente genéricos ilustram polimorfismo paramétrico. Funções puras de XP e pontuação ilustram elementos funcionais. Registrar evidências de trechos efetivamente implementados e do motivo de cada escolha. [Roteiro acadêmico](REQUISITOS.md#da-01)

## 6. Diretórios e colaboração

A árvore reúne o espaço de documentação existente e os diretórios previstos. Cabeçalhos públicos ficam em `public/` junto ao módulo quando houver uma fronteira real. Demais arquivos permanecem privados ao módulo. Criar subpastas conforme a implementação crescer.

```text
.
├── AGENTS.md
├── BACKLOG.md
├── README.md
├── STATUS.md
├── docs/
│   ├── ANALISE_REQUISITOS.md
│   ├── ARQUITETURA.md
│   ├── DECISOES_PENDENTES.md
│   ├── GAME_DESIGN.md
│   ├── REQUISITOS.md
│   └── TECNOLOGIAS.md
├── src/
│   ├── application/
│   ├── core/
│   ├── gameplay/
│   │   ├── world/        # arena, movimento, inimigos e ondas
│   │   ├── combat/       # armas, projéteis, colisão e dano
│   │   └── progression/  # XP, evolução, inventário e recompensas
│   ├── presentation/
│   ├── audio/
│   └── persistence/
├── assets/
│   ├── graphics/
│   └── audio/
└── tests/
    ├── unit/
    ├── integration/
    ├── simulation/
    ├── performance/
    └── fixtures/
```

Builds, caches, logs e bancos de teste são locais e ficam fora das fontes versionadas. O banco real usa um diretório de dados gravável fora dos recursos estáticos. O empacotamento permanece em [DP-20](DECISOES_PENDENTES.md#dp-20). Regressões ficam junto ao nível de teste onde a falha é observável. Roteiros manuais serão próximos das evidências de aceite em documentação, conforme a equipe adotar a organização de validação.

| Área de trabalho sugerida | Contribuição independente e integração |
| --- | --- |
| Simulação e regras | Evoluir `gameplay` em passos pequenos. Usar testes de comando e estado e entregar fatos e modelos de leitura à aplicação. |
| Experiência do jogador | Desenvolver `presentation`, `audio` e recursos previstos. Usar modelos de tela e lotes de sinais de teste enquanto a simulação evolui. |
| Aplicação, dados e integração | Coordenar `application` e `persistence`, testar estados e ranking com limites de I/O separados e integrar na entrada do executável. |

As áreas são sugestões com rodízio. Cada pessoa ou agente trabalha em uma tarefa autorizada com branch própria e revisa com outro integrante quando houver acordo. Definir resultado observável, requisitos, arquivos prováveis e contratos consumidos antes de editar. Manter arquivos por responsabilidade, como alvo, dano e recompensas, com um ponto de integração pequeno para chamadas de alto nível. Dividir um arquivo quando mudar por razões diferentes ou concentrar trabalho de várias tarefas. Evitar edições simultâneas à montagem, aos contratos públicos e às tabelas de configuração compartilhadas.

Uma alteração de contrato registra entrada, saída, unidades, propriedade, falhas e consumidores afetados. Coordenar a mudança antes de editar ambos os lados, com transição compatível ou alteração atômica dos consumidores e testes do contrato. Reservar modificações compartilhadas de build, montagem ou modelo de tela à integração pertinente. Agentes usam substitutos de borda, fixtures de tela e simulação sem dispositivos para trabalhar em paralelo. O primeiro ponto de integração de cada fatia é demonstrar o caminho completo com os módulos existentes e testes pertinentes. A lista definitiva de tarefas pertence à Fase 05.

## 7. Estratégia de testes

CTest permanece como executor. Os primeiros testes podem usar executáveis pequenos com verificações explícitas e falha observável. Adotar framework adicional se a suíte demonstrar necessidade de melhores diagnósticos ou fixtures. Registrar descoberta e resultado por nível. Para RNF03, a equipe adota testes unitários como estratégia interna e mantém aberta a interpretação do professor sobre o item opcional. [DP-08](DECISOES_PENDENTES.md#dp-08)

| Nível | O que verificar |
| --- | --- |
| Unitário | Normalização diagonal, cooldown e arma sem alvo, dano e arredondamento, invulnerabilidade, limiares de XP, elegibilidade de escolha, pontuação e validação do nome. Isolar com valores e tempo explícitos. |
| Integração | Transições de tela e consumo de eventos uma vez, usando adaptadores substituíveis. Gravação real em SQLite temporário, reabertura, ordem dos empates, consulta limitada, repetição de gravação e falhas. Exercitar sem janela os casos de borda que envolvem regras e dados. |
| Regressão | Reproduzir a falha no menor nível possível e manter sua evidência. Casos prioritários incluem dano letal simultâneo, chefe com armas no IV, queda de foco, disparo interrompido por parede e escrita repetida do ranking. |
| Simulação determinística | Usar seed fixa, regras versionadas e comandos por passo e escolha. Verificar surgimentos, contagem de drops, XP excedente, congelamento, baú e resultado em checkpoints e comparar repetições no mesmo ambiente. |
| Desempenho | Usar cenário de horda fixado, medir separadamente custo da simulação e do quadro completo, registrar máquina, configuração de build, resolução, carga e tempos. Usar DP-24 para cenários e metas de aceite do RNF06. |
| Manual | Validar menu, foco, janela e tela cheia, legibilidade sob horda, sinais visuais e sonoros, navegação, resultado e persistência após fechar e abrir. Registrar ambiente, passos, resultado e evidência. |

Ao entregar uma funcionalidade, o agente identifica requisitos e contratos tocados, executa as verificações disponíveis do módulo e dos consumidores afetados e revisa o diff. Se mudar um contrato compartilhado, exercitar também o ponto de integração correspondente. Usar cenários manuais para comportamentos visuais e sonoros e registrar o que ficou sem execução. Aprovação humana segue o fluxo do [AGENTS.md](../AGENTS.md).

## 8. Rastreabilidade e limites da validação

| Área | Requisitos | Evidência esperada |
| --- | --- | --- |
| Sessão, seleção, entrada, tempo e desfecho | RF01, RF02, RF03, RF04, RF09, RF16, RF17, RF30 | Fluxo coordenado e partida isolada com dados iniciais, movimento, pausa, reinício e desfecho verificáveis. |
| Inimigos, ondas e chefe | RF05, RF22-A, RF22-B, RF28, RF29 | Simulação de ondas, elegibilidade, limites e desfechos com chefe. |
| Combate, equipamentos e evolução | RF06, RF07, RF08, RF11, RF12, RF13, RF14, RF15, RF18, RF19, RF20, RF21, RF26, RF27 | Casos isolados de dano, níveis em fila, saturação, baú e cura, com telas e sinais nos testes de integração. |
| Eventos e cenário | RF35, RF38 | Dois eventos com efeitos distintos, limites de surgimento, quebra única e drop reproduzível. |
| Ranking e persistência | RF32, RF33, RF34, RNF01 | Resultado estável, nome validado e ranking relacional preservado após reabrir. |
| Qualidade e apresentação | RNF02, RNF03, RNF05, RNF06, DA-01 | Fronteiras verificáveis, testes sem janela, roteiro audiovisual, medição sob carga e exemplos para o relatório. |

A revisão documental cobre os 30 RF obrigatórios, os adicionais selecionados RF35 e RF38 e os cinco RNF, mantendo a classificação de RNF03. RF36, RF37 e RF39 conservam o tratamento dado no Game Design. A arquitetura indica onde produzir evidências. Implementação, configuração de build, testes executáveis, desempenho e aprovação humana continuam pendentes. [Matriz acadêmica](REQUISITOS.md#matriz-de-rastreabilidade) · [Rastreabilidade do Game Design](GAME_DESIGN.md#17-matriz-de-rastreabilidade)
