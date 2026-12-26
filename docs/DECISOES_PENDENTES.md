# Decisões pendentes

[Início](../README.md) · [Requisitos](REQUISITOS.md) · [Análise](ANALISE_REQUISITOS.md)

O registro reúne escolhas do projeto e pontos cuja interpretação precisa ser confirmada com o professor. **RESOLVIDA** indica que a escolha foi registrada. Quando houver revisão humana pendente, ela é indicada junto à decisão. **PROVISÓRIA** indica uma escolha usada no planejamento com parâmetros ou efeitos a validar experimentalmente. **PENDENTE** indica uma decisão sem escolha registrada. [Contagens e revisão de tarefas](../STATUS.md#indicadores-de-progresso)

| Tema | Decisões |
| --- | --- |
| Ambiente, bibliotecas e distribuição | [DP-01](#dp-01) a [DP-06](#dp-06), [DP-20](#dp-20) |
| Arquitetura, testes e organização | [DP-07](#dp-07) a [DP-09](#dp-09), [DP-24](#dp-24) |
| Apresentação, controle e conteúdo | [DP-10](#dp-10) a [DP-15](#dp-15), [DP-25](#dp-25) |
| Jogabilidade, progressão e adicionais | [DP-16](#dp-16) a [DP-19](#dp-19), [DP-21](#dp-21) a [DP-23](#dp-23) |
| Entrega acadêmica | [DP-26](#dp-26) |

## Registro

### DP-01

**Padrão de C++**

- **Questão** — Qual edição adotar no Windows?
- **Contexto** — O jogo é em C++ para Windows e o relatório deve explicar os recursos da edição usada. A equipe possui três ambientes de desenvolvimento a confirmar.
- **Escolha técnica** — C++20.
- **Justificativa** — Oferece `std::span` para sequências contíguas sem transferência de posse, concepts para contratos genéricos e ranges para consultas simples, com suporte documentado nos principais compiladores por recurso. Mantém os recursos básicos suficientes para o jogo e para a defesa acadêmica. [Comparação e fontes](TECNOLOGIAS.md#padrão-de-c)
- **Alternativas descartadas** — C++17 tem maior margem para ferramentas antigas, com perda das vistas e restrições padronizadas de C++20. C++23 acrescenta recursos sem uso necessário neste escopo e eleva o risco de diferenças de suporte.
- **Impacto** — A escolha do compilador deverá conferir o suporte aos recursos usados nas máquinas da equipe e no ambiente de apresentação. Bibliotecas e binários serão conferidos nas tarefas respectivas. Reavaliar se um ambiente necessário não puder atender ao padrão adotado.
- **Requisitos relacionados** — [DA-01](REQUISITOS.md#da-01), [RNF02](REQUISITOS.md#rnf02) e [RNF06](REQUISITOS.md#rnf06).
- **Data** — 2026-12-26.
- **Status** — RESOLVIDA.
- **Aprovação humana** — Revisão técnica e validação funcional pendentes. [Tarefa 02.01](../BACKLOG.md#0201--definição-do-padrão-de-c)

### DP-02

**Biblioteca gráfica**

- **Questão** — Qual biblioteca atende janela, entrada e desenho de muitas entidades?
- **Contexto** — O menu é gráfico e as hordas precisam manter atualização adequada.
- **Escolha técnica** — raylib para janela, entrada e gráficos 2D. A API e a licença atendem ao uso previsto e a biblioteca será compilada com o mesmo GCC do jogo.
- **Alternativas** — SDL3 e SFML. A raylib reúne as funções necessárias em uma API adequada ao escopo acadêmico.
- **Impacto** — Integrar a raylib por código-fonte e confirmar janela, entrada, compatibilidade com os drivers e desempenho sob carga. [Stack consolidada](TECNOLOGIAS.md#stack-consolidada)
- **Requisitos relacionados** — [RF01](REQUISITOS.md#rf01), [RF04](REQUISITOS.md#rf04), [RNF05](REQUISITOS.md#rnf05), [RNF06](REQUISITOS.md#rnf06).
- **Data** — 2026-12-26.
- **Status** — RESOLVIDA.
- **Revisão humana e compatibilidade prática** — Pendentes.

### DP-03

**Biblioteca de áudio**

- **Questão** — Usar o áudio da biblioteca gráfica ou uma biblioteca dedicada?
- **Contexto** — O jogo deve fornecer feedback sonoro nos eventos importantes.
- **Escolha técnica** — Áudio integrado da raylib (`raudio`, com miniaudio). A API fornece reprodução e controle de volume sem uma dependência direta de áudio separada.
- **Alternativas** — miniaudio direto ou biblioteca dedicada, com maior controle e mais trabalho de integração.
- **Impacto** — Confirmar o dispositivo de áudio da demonstração e medir sobreposição de efeitos durante ondas. [Stack consolidada](TECNOLOGIAS.md#stack-consolidada)
- **Requisitos relacionados** — [RNF05](REQUISITOS.md#rnf05), [RNF06](REQUISITOS.md#rnf06).
- **Data** — 2026-12-26.
- **Status** — RESOLVIDA.
- **Revisão humana e compatibilidade prática** — Pendentes.

### DP-04

**Sistema de compilação**

- **Questão** — Como reproduzir a compilação em diferentes máquinas Windows?
- **Contexto** — O ambiente de desenvolvimento previsto é Windows com PowerShell.
- **Escolha técnica** — CMake com Ninja e GCC 16.1 ou superior com MinGW-w64 no MSYS2 UCRT64 x64. O fluxo usa uma configuração comum para compilação incremental e testes pelo PowerShell.
- **Alternativas** — CMake com MinGW Makefiles ou projeto dedicado à IDE com MSVC.
- **Impacto** — Registrar os pacotes, validar os presets e evitar mistura de runtimes e ferramentas. O GCC localizado responde às consultas de versão e alvo. A integração completa será verificada na Fase 06. [Stack consolidada](TECNOLOGIAS.md#stack-consolidada)
- **Requisitos relacionados** — [RNF02](REQUISITOS.md#rnf02), [DA-01](REQUISITOS.md#da-01).
- **Data** — 2026-12-26.
- **Status** — RESOLVIDA.
- **Revisão humana e compatibilidade prática** — Pendentes.

### DP-05

**Gerenciamento de dependências**

- **Questão** — Como obter e versionar bibliotecas e runtimes?
- **Contexto** — A interface, o áudio e o banco terão dependências a serem reproduzidas em outra máquina.
- **Escolha técnica** — `pacman` para ferramentas do UCRT64 e `FetchContent` para fontes da raylib e do SQLite. Usar commit fixo para a raylib e artefato versionado com resumo de integridade para o SQLite.
- **Alternativas** — vcpkg, Conan ou obtenção manual. A escolha reduz a quantidade de ferramentas e mantém as bibliotecas no mesmo fluxo de compilação.
- **Impacto** — Fixar releases e registrar o conjunto de ferramentas validado na Fase 06. Preparar rede ou cache verificado para a primeira resolução e testar novamente após atualizações do ambiente. [Preparação futura](TECNOLOGIAS.md#preparação-futura-do-ambiente)
- **Requisitos relacionados** — [RNF01](REQUISITOS.md#rnf01), [RNF05](REQUISITOS.md#rnf05).
- **Data** — 2026-12-26.
- **Status** — RESOLVIDA.
- **Revisão humana e compatibilidade prática** — Pendentes.

### DP-06

**Banco de dados relacional**

- **Questão** — Qual banco relacional usar para persistir o ranking?
- **Contexto** — O enunciado cita SQLite, MySQL e PostgreSQL. A classificação do ranking deve sobreviver a reinícios.
- **Escolha técnica** — SQLite embarcado, compilado a partir da amalgamação oficial. A persistência relacional fica local e dispensa serviço dedicado.
- **Alternativas** — MySQL ou PostgreSQL centralizariam o acesso, com custo adicional de configuração e execução.
- **Impacto** — O jogo precisará de um diretório gravável e de verificações de persistência após reabrir, ordenação e integridade. Os dados seguem as [regras de ranking](GAME_DESIGN.md#14-pontuação-e-ranking). Esquema físico e migrações serão definidos na etapa correspondente. [Stack consolidada](TECNOLOGIAS.md#stack-consolidada)
- **Requisitos relacionados** — [RF32](REQUISITOS.md#rf32), [RF33](REQUISITOS.md#rf33), [RF34](REQUISITOS.md#rf34), [RNF01](REQUISITOS.md#rnf01).
- **Data** — 2026-12-26.
- **Status** — RESOLVIDA.
- **Revisão humana e compatibilidade prática** — Pendentes.

### DP-07

**Arquitetura**

- **Questão** — Como estruturar as responsabilidades do jogo?
- **Contexto** — Modularidade é obrigatória. O professor cita MVC como exemplo.
- **Escolha técnica** — Executável único modular, com coordenação em `application`, simulação determinística em `gameplay` e adaptadores independentes para apresentação, áudio e persistência.
- **Alternativas e efeitos** — MVC oferece uma separação conhecida. A divisão por módulos explicita o ciclo de simulação e as fronteiras de teste. Um ECS acrescentaria armazenamento e consultas próprios antes de medir a necessidade. [Escolha arquitetural](ARQUITETURA.md#1-escolha-arquitetural)
- **Impacto** — As fronteiras usam comandos, resultados e fatos explícitos. A aplicação coordena a passagem de eliminação a evolução e de resultado a ranking. `gameplay` pode ser exercitado sem dependências de plataforma.
- **Requisitos relacionados** — [RNF02](REQUISITOS.md#rnf02), [RF03](REQUISITOS.md#rf03), [RNF06](REQUISITOS.md#rnf06).
- **Data** — 2026-12-26.
- **Status** — RESOLVIDA.
- **Revisão e validação humanas** — Pendentes. As fronteiras serão verificadas com código e build quando a base técnica existir.

### DP-08

**Estratégia de testes**

- **Questão** — Quais níveis de teste adotar e qual a expectativa de avaliação de RNF03?
- **Contexto** — O título de RNF03 indica boa prática opcional e o corpo usa ‘deverá’.
- **Escolha técnica** — CTest como executor para testes unitários, integração, regressão, simulações determinísticas e desempenho. Usar validação manual para interface e áudio. Iniciar com executáveis pequenos e decidir sobre framework adicional a partir das necessidades da suíte. [Estratégia de testes](ARQUITETURA.md#7-estratégia-de-testes)
- **Alternativas e efeitos** — Validação manual isolada é mais difícil de repetir para regras de negócio. Um framework desde o início facilitaria fixtures e diagnósticos, com custo de integração. O arranjo escolhido permite começar com verificação isolada de regras, ranking e transições.
- **Impacto** — A estratégia interna inclui testes unitários das regras principais. A classificação e a ambiguidade acadêmicas de RNF03 continuam registradas. O cenário e as metas de desempenho seguem em DP-24.
- **Requisitos relacionados** — [RNF03](REQUISITOS.md#rnf03), [RNF06](REQUISITOS.md#rnf06), [RNF01](REQUISITOS.md#rnf01).
- **Data** — 2026-12-26.
- **Status** — RESOLVIDA.
- **Revisão e validação humanas** — Pendentes. O executor está selecionado e as suítes e evidências práticas serão criadas nas fases aplicáveis.

### DP-09

**Estrutura de diretórios**

- **Questão** — Como organizar fontes, testes, recursos e arquivos de distribuição quando existirem?
- **Contexto** — A estrutura atual cobre a documentação da Fase 00.
- **Escolha técnica** — Fontes por módulo em `src/`, cabeçalhos públicos junto aos módulos, recursos estáticos em `assets/`, testes por nível em `tests/` e documentação em `docs/`.
- **Alternativas e efeitos** — Separar todos os arquivos por extensão dispersaria mudanças de um mesmo sistema. A organização por módulo concentra revisão e ownership. [Diretórios e colaboração](ARQUITETURA.md#6-diretórios-e-colaboração)
- **Impacto** — A estrutura orienta a inicialização técnica e a divisão de trabalho. Builds e dados de execução ficam fora das fontes versionadas. O empacotamento permanece em DP-20.
- **Requisitos relacionados** — [RNF02](REQUISITOS.md#rnf02).
- **Data** — 2026-12-26.
- **Status** — RESOLVIDA.
- **Revisão e validação humanas** — Pendentes. Os diretórios propostos serão criados conforme necessário na inicialização e no desenvolvimento.

### DP-10

**Estilo visual**

- **Questão** — Qual direção artística gótica e qual técnica visual adotar?
- **Contexto** — A direção temática inclui vampiros, monstros, hordas e sobrevivência.
- **Alternativas e trade-offs** — Pixel art original facilita uma estética consistente com um conjunto contido de recursos, mas exige leitura de escala. Ilustração 2D com sprites maiores favorece detalhes e amplia o custo de animação e de legibilidade sob carga.
- **Impacto** — Afeta criação de recursos, reconhecimento de personagens e contraste entre ataques e hordas.
- **Recomendação preliminar** — Comparar silhuetas e contraste de cenário, ameaças e itens em uma tela com muitos elementos.
- **Requisitos relacionados** — [RF02](REQUISITOS.md#rf02), [RF22-A](REQUISITOS.md#rf22-a), [RNF05](REQUISITOS.md#rnf05), [RNF06](REQUISITOS.md#rnf06).
- **Alternativa escolhida em 2026-12-26** — Pixel art moderna original, com fantasia gótica, contraste de silhueta e efeitos contidos.
- **Justificativa** — Concentra esforço nos sinais necessários para ler jogador e perigos com hordas e define identidade sem exigir sprites de escala maior.
- **Alternativas descartadas** — Ilustração em sprites maiores como base da entrega, pelo aumento de detalhe e custo de animação sob carga.
- **Impactos da escolha** — Orienta arte, animações, feedback e testes de legibilidade.
- **Detalhamento** — [Game Design](GAME_DESIGN.md#2-direção-visual).
- **Status** — RESOLVIDA.

### DP-11

**Resolução e janela**

- **Questão** — Qual resolução de referência, proporção e política de redimensionamento usar?
- **Contexto** — O material não define resolução nem modo de exibição.
- **Alternativas e trade-offs** — Área lógica fixa com escala simplifica composição, mas pode gerar barras. Interface adaptável usa melhor janelas diferentes e exige testes de posicionamento. Tela cheia pode facilitar a demonstração e acrescenta casos de foco e troca de modo.
- **Impacto** — Afeta legibilidade, controles por mouse e medição de desempenho.
- **Recomendação preliminar** — Acordar uma resolução de referência para a avaliação após identificar o ambiente de demonstração.
- **Requisitos relacionados** — [RF01](REQUISITOS.md#rf01), [RF04](REQUISITOS.md#rf04), [RNF05](REQUISITOS.md#rnf05), [RNF06](REQUISITOS.md#rnf06).
- **Alternativa escolhida em 2026-12-26** — Janela redimensionável e tela cheia com campo lógico 16:9 e composição de referência em 1280 × 720.
- **Justificativa** — Mantém o mesmo campo jogável e HUD legível em tamanhos diferentes, sem distorção de sprites.
- **Alternativas descartadas** — Janela fixa e expansão da área visível conforme a proporção do monitor.
- **Impactos da escolha** — Exige adaptação de layout, margens seguras e validação dos dois modos.
- **Detalhamento** — [Game Design](GAME_DESIGN.md#2-direção-visual).
- **Status** — RESOLVIDA.

### DP-12

**Controles**

- **Questão** — Qual dispositivo, mapeamento e regra de orientação usar?
- **Contexto** — RF04 permite teclado ou mouse. RF07 exige direcionamento automático das armas.
- **Alternativas e trade-offs** — Teclado permite movimentação direta, com tratamento de diagonais e foco de janela. Mouse permite movimento para um ponto, com necessidade de converter coordenadas e tratar interação com a interface. Suportar ambos amplia o acesso e os casos de teste.
- **Impacto** — Afeta movimento, direção do personagem e instruções.
- **Recomendação preliminar** — Escolher pelo comportamento desejado de movimento e validar a direção das armas quando o personagem estiver parado.
- **Requisitos relacionados** — [RF01](REQUISITOS.md#rf01), [RF04](REQUISITOS.md#rf04), [RF07](REQUISITOS.md#rf07).
- **Alternativa escolhida em 2026-12-26** — WASD e setas em oito direções, diagonal normalizada, orientação pela última direção válida e pausa em Escape.
- **Justificativa** — Controle direto combina com ataque automático e preserva velocidade igual nas diagonais.
- **Alternativas descartadas** — Movimento por clique e suporte simultâneo a esquemas de mouse para movimentação.
- **Impactos da escolha** — Permite instruções simples e demanda verificar diagonais, direções opostas e perda de foco.
- **Detalhamento** — [Game Design](GAME_DESIGN.md#4-mapa-câmera-e-movimentação).
- **Status** — RESOLVIDA.

### DP-13

**Personagens**

- **Questão** — Quais perfis e atributos iniciais adotar para os personagens góticos originais?
- **Contexto** — RF02 exige no mínimo dois perfis com atributos e passivas próprios. RF16 e RF17 ilustram HP, regeneração e arma inicial.
- **Alternativas e trade-offs** — Perfis distintos por atributos e arma inicial são fáceis de demonstrar e ainda exigem passivas próprias. Passivas acionadas por eventos acrescentam identidade e aumentam o custo de balanceamento. Valores de regeneração diferentes permitem contraste e precisam de teste temporal.
- **Impacto** — Afeta seleção, cura, armas iniciais e progressão.
- **Recomendação preliminar** — Preservar HP, regeneração e arma inicial como campos dos perfis até confirmar a abrangência dos exemplos.
- **Requisitos relacionados** — [RF02](REQUISITOS.md#rf02), [RF16](REQUISITOS.md#rf16), [RF17](REQUISITOS.md#rf17), [RF39](REQUISITOS.md#rf39).
- **Alternativa escolhida em 2026-12-26** — Manter os perfis Steve e Alex e seus HP, regeneração e armas iniciais. Adotar Voto de Ferro e Passo da Vigília com arte própria.
- **Justificativa** — Mantém os valores solicitados e oferece diferença entre resistência e mobilidade. Os números novos de velocidade e passiva dependem de teste.
- **Alternativas descartadas** — Passivas idênticas, regeneração acumulada acima do máximo e perfis substitutos.
- **Impactos da escolha** — Exige comparar desempenho dos dois personagens, em especial no início e no chefe.
- **Detalhamento** — [Game Design](GAME_DESIGN.md#5-personagens).
- **Status** — PROVISÓRIA.

### DP-14

**Armas e equipamento**

- **Questão** — Quais armas, alvos, aprimoramentos e regras de espaços equipados usar?
- **Contexto** — Catálogo com pelo menos quatro armas e máximo inicial de duas equipadas.
- **Alternativas e trade-offs** — Armas de área e projéteis com políticas de alvo próprias ampliam a variedade, com mais colisões e casos de teste. Manter duas armas durante toda a partida reduz casos de inventário. Capacidade que cresce ou troca de armas oferece mais escolhas e exige regras para espaços preenchidos e compatibilidade de itens.
- **Impacto** — Afeta combate, desempenho, evolução e recompensa de baús.
- **Recomendação preliminar** — Descrever alvo, comportamento sem alvo e cooldown de cada arma candidata e confirmar se a capacidade pode crescer.
- **Requisitos relacionados** — [RF06](REQUISITOS.md#rf06), [RF07](REQUISITOS.md#rf07), [RF14](REQUISITOS.md#rf14), [RF15](REQUISITOS.md#rf15), [RF18](REQUISITOS.md#rf18), [RF19](REQUISITOS.md#rf19), [RF20](REQUISITOS.md#rf20).
- **Alternativa escolhida em 2026-12-26** — Espada, arco, sino e lanterna, com duas armas equipadas máximas em toda a tentativa e melhorias até o nível IV.
- **Justificativa** — Quatro geometrias de ataque oferecem opções de posicionamento, e dois espaços tornam a aquisição significativa. Os parâmetros novos exigem ajuste.
- **Alternativas descartadas** — Aumentar a capacidade durante a partida, permitir troca e exigir combinações especiais no escopo inicial.
- **Impactos da escolha** — Afeta direcionamento, cooldown, testes de colisão, escolhas de evolução e baús.
- **Detalhamento** — [Game Design](GAME_DESIGN.md#6-sistema-de-armas).
- **Status** — PROVISÓRIA.

### DP-15

**Inimigos e chefe**

- **Questão** — O que entra no mínimo de três inimigos e quais perfis e condições de surgimento adotar?
- **Contexto** — RF22-A exige pelo menos três inimigos e RF22-B exige pelo menos um chefe distinto.
- **Alternativas e trade-offs** — Três comuns mais chefe demonstram os dois mínimos separadamente e têm maior custo de conteúdo. Incluir o chefe entre os três reduz o esforço e depende de confirmação. Contar inimigos especiais no mínimo comum tem impacto semelhante e depende do entendimento docente.
- **Impacto** — Afeta conteúdo, XP, dificuldade, onda inicial e aceite.
- **Recomendação preliminar** — Confirmar a contagem e levantar atributos, recompensas e regras de surgimento para cada perfil.
- **Requisitos relacionados** — [RF05](REQUISITOS.md#rf05), [RF11](REQUISITOS.md#rf11), [RF22-A](REQUISITOS.md#rf22-a), [RF22-B](REQUISITOS.md#rf22-b), [RF36](REQUISITOS.md#rf36).
- **Alternativa escolhida em 2026-12-26** — Contar Penitente Oco, Morcego da Abóbada e Carrasco de Osso como três comuns. Conde do Último Sino é chefe separado.
- **Justificativa** — Satisfaz ambos os mínimos sem depender da interpretação da contagem, e preserva acesso ao chefe em qualquer nível.
- **Alternativas descartadas** — Contar o chefe ou inimigos especiais no mínimo de comuns desta entrega.
- **Impactos da escolha** — A composição está definida. Atributos e cadência serão calibrados em DP-18.
- **Detalhamento** — [Game Design](GAME_DESIGN.md#8-inimigos-e-chefe).
- **Status** — RESOLVIDA.

### DP-16

**Progressão e tela de evolução**

- **Questão** — Definir nível inicial, fórmula de XP, forma de ganho, excedente e escolha simultânea de níveis.
- **Contexto** — RF11–RF14 definem ganho, acúmulo, fórmula e escolha durante pausa.
- **Alternativas e trade-offs** — XP direto simplifica a contabilização e o teste. XP coletável cria decisão de movimento e exige itens ou coleta. XP cumulativo simplifica a consulta do total. Consumo com sobra facilita expressar o progresso do nível corrente. Sequenciar múltiplas escolhas torna cada ganho visível, com interrupções adicionais.
- **Impacto** — Afeta ritmo, quantidade de escolhas, surgimento por nível e pontuação.
- **Recomendação preliminar** — Documentar cenários no limiar, com XP excedente e com múltiplos níveis em um evento.
- **Requisitos relacionados** — [RF11](REQUISITOS.md#rf11), [RF12](REQUISITOS.md#rf12), [RF13](REQUISITOS.md#rf13), [RF14](REQUISITOS.md#rf14), [RF05](REQUISITOS.md#rf05).
- **Alternativa escolhida em 2026-12-26** — Começar no nível 0, usar XP coletável e a fórmula sugerida, preservar sobra e processar uma fila com escolha por nível.
- **Justificativa** — A coleta cria incentivo de deslocamento e a curva é crescente. A oferta é reavaliada, com Guarda de Cera disponível mesmo sob saturação.
- **Alternativas descartadas** — Crédito direto de todo XP, descarte do excedente e resolução de escolhas múltiplas em uma só ficha.
- **Impactos da escolha** — Define a pausa, a coleta e o modo de testar as fronteiras de nível. A taxa real de ganho será medida em DP-18.
- **Detalhamento** — [Game Design](GAME_DESIGN.md#10-experiência-e-evolução).
- **Status** — RESOLVIDA.

### DP-17

**Vitória e fim de jogo**

- **Questão** — Qual condição de vitória usar e como resolver morte, derrota de chefe e baú no mesmo instante?
- **Contexto** — O aluno define a condição de vitória. Derrota por HP zero e baú após derrotar chefe são exigidos.
- **Alternativas e trade-offs** — Vitória por tempo simplifica o gatilho e precisa deixar o encontro com o chefe verificável. Vitória por chefe cria um objetivo claro e pode concorrer com o fluxo do baú. Condição combinada dá controle sobre o encerramento e acrescenta estados.
- **Impacto** — Afeta relógio, chefe, baús, resultado e critérios de teste.
- **Recomendação preliminar** — Escolher uma condição com sequência de eventos demonstrável e regra explícita para resultados simultâneos.
- **Requisitos relacionados** — [RF09](REQUISITOS.md#rf09), [RF22-B](REQUISITOS.md#rf22-b), [RF26](REQUISITOS.md#rf26), [RF30](REQUISITOS.md#rf30), [RF32](REQUISITOS.md#rf32).
- **Alternativa escolhida em 2026-12-26** — Vitória após derrotar o chefe, recolher o baú e finalizar as recompensas. Derrota prevalece se ambos morrerem juntos.
- **Justificativa** — Concilia o encontro e a recompensa obrigatória. O chefe tem acesso garantido por tempo e a coleta congelada evita impedir a vitória por rota ou horda.
- **Alternativas descartadas** — Vitória apenas por tempo, vitória instantânea na queda do chefe e derrota por extrapolar a janela estimada.
- **Impactos da escolha** — Define prioridade de eventos, critérios de aceite e estatísticas finais. A duração da demonstração será calibrada em DP-18.
- **Detalhamento** — [Game Design](GAME_DESIGN.md#13-vitória-derrota-e-encerramento).
- **Status** — RESOLVIDA.

### DP-18

**Balanceamento e ondas**

- **Questão** — Como escalar a ameaça e definir dano, intervalos, atributos e limites de cura?
- **Contexto** — RF05 considera nível e regras de cada inimigo. RF28 permite escalar por tempo ou nível. RF29 requer intensidades diferentes ao longo do tempo.
- **Alternativas e trade-offs** — Escalar por tempo dá ritmo previsível e exige ajuste para jogadores com pouco XP. Escalar por nível acompanha o poder e pode induzir picos. Combinar ambos oferece mais controle e aumenta a dificuldade de isolar causas em testes.
- **Impacto** — Afeta viabilidade da curva XP–dificuldade, acesso ao chefe e custo de CPU.
- **Recomendação preliminar** — Definir um conjunto inicial comparável e medir o começo da partida, as transições de onda e o encontro com o chefe.
- **Requisitos relacionados** — [RF05](REQUISITOS.md#rf05), [RF08](REQUISITOS.md#rf08), [RF20](REQUISITOS.md#rf20), [RF27](REQUISITOS.md#rf27), [RF28](REQUISITOS.md#rf28), [RF29](REQUISITOS.md#rf29), [RNF06](REQUISITOS.md#rnf06).
- **Alternativa escolhida em 2026-12-26** — Curva de ondas por tempo ativo, tipos liberados pelo nível ou por tempo de reserva, duas recuperações e chefe aos 5:00.
- **Justificativa** — Impede início sem fonte de XP, modula densidade e preserva duração acadêmica planejada de 6 a 8 minutos ativos.
- **Alternativas descartadas** — Escala exclusivamente por nível, escalada sem recuperações e geração contínua de reforços comuns após o chefe.
- **Impactos da escolha** — Requer simular e testar frequências, limites, distribuição, atributos de inimigos e ritmo de XP por personagem.
- **Detalhamento** — [Game Design](GAME_DESIGN.md#9-ondas-e-dificuldade).
- **Status** — PROVISÓRIA.

### DP-19

**Requisitos adicionais**

- **Questão** — Quais pelo menos dois adicionais selecionar e como demonstrá-los?
- **Contexto** — Há cinco opções, três delas com mínimo interno de dois. RF39 se sobrepõe a RF02.
- **Alternativas e trade-offs** — RF35 e RF38 reaproveitam ondas e itens, mas exigem testes de aleatoriedade e objetos quebráveis. RF35 e RF36 concentram o trabalho em ondas e comportamentos, com risco maior de carga. RF37 amplia a progressão, com dependência do inventário. RF39 reaproveita os perfis e depende de esclarecer sua distinção de RF02.
- **Impacto** — Afeta escopo e validabilidade dos requisitos adicionais.
- **Recomendação preliminar** — Comparar após definir o fluxo básico de itens. A análise contém a avaliação individual de esforço.
- **Requisitos relacionados** — [RF35](REQUISITOS.md#rf35), [RF36](REQUISITOS.md#rf36), [RF37](REQUISITOS.md#rf37), [RF38](REQUISITOS.md#rf38), [RF39](REQUISITOS.md#rf39).
- **Alternativa escolhida em 2026-12-26** — Selecionar RF35 com Horda dos Sinos e Vigília de Cinzas e RF38 com urnas e relicários quebráveis.
- **Justificativa** — Reúsa ondas, XP e itens de cura com evidências de aceite distintas. As passivas já atendem ao design de RF02, independentemente da contagem acadêmica de RF39.
- **Alternativas descartadas** — RF36 e RF37 foram adiados, e RF39 não é contabilizado no escopo selecionado enquanto a distinção seguir em aberto.
- **Impactos da escolha** — Fixa os dois adicionais planejados. Duração, chance e frequência são valores iniciais de teste.
- **Detalhamento** — [Game Design](GAME_DESIGN.md#12-requisitos-adicionais).
- **Status** — RESOLVIDA.

### DP-20

**Distribuição do executável**

- **Questão** — Como entregar o jogo para execução em outra máquina Windows?
- **Contexto** — O formato de entrega acadêmica e as condições da máquina de avaliação permanecem a confirmar.
- **Alternativas e trade-offs** — Pacote portátil é fácil de compartilhar e precisa organizar executável, recursos e bibliotecas. Instalador automatiza a colocação de arquivos e acrescenta etapa de empacotamento. Ligação estática, quando viável, reduz DLLs externas e exige avaliar tamanho, licenças e compatibilidade.
- **Impacto** — Afeta demonstração, permissões de escrita do banco e instruções de execução.
- **Recomendação preliminar** — Confirmar o formato esperado e planejar um teste em Windows sem o ambiente de desenvolvimento.
- **Requisitos relacionados** — [RNF01](REQUISITOS.md#rnf01), [RNF05](REQUISITOS.md#rnf05), [DA-01](REQUISITOS.md#da-01).
- **Status** — PENDENTE.

### DP-21

**Relógio e pausas**

- **Questão** — Quais relógios usar e quais sistemas avançam durante a escolha de evolução?
- **Contexto** — RF14 interrompe a ação e RF30 registra a sobrevivência.
- **Alternativas e trade-offs** — Usar tempo de simulação ativo favorece consistência com ondas, cooldown e pontuação. Usar tempo corrido de sessão é simples de medir e inclui tempo em menus de evolução. Separar medição interna e duração exibida atende mais cenários, com maior custo de explicação.
- **Impacto** — Afeta RF09, tempo de sobrevivência, eventos simultâneos, cadência e comparabilidade de pontuações.
- **Recomendação preliminar** — Avaliar excluir a pausa do relógio de combate e documentar como isso se reflete no ranking.
- **Requisitos relacionados** — [RF06](REQUISITOS.md#rf06), [RF14](REQUISITOS.md#rf14), [RF20](REQUISITOS.md#rf20), [RF29](REQUISITOS.md#rf29), [RF30](REQUISITOS.md#rf30), [RF32](REQUISITOS.md#rf32).
- **Alternativa escolhida em 2026-12-26** — Relógio ativo único para sobrevivência, eventos e combate. Congelar na pausa manual, escolhas, recompensas do baú e desfechos.
- **Justificativa** — Mantém a duração comparável entre jogadores que levam tempos diferentes nos menus.
- **Alternativas descartadas** — Tempo de parede para sobrevivência e cooldowns que avançam nas escolhas.
- **Impactos da escolha** — Define comparabilidade de resultados e prioridade de transição em pausas.
- **Detalhamento** — [Game Design](GAME_DESIGN.md#7-sistema-de-combate).
- **Status** — RESOLVIDA.

### DP-22

**Baús e cura**

- **Questão** — Como o chefe concede baús, quais recompensas oferecem e de onde vem o item de cura?
- **Contexto** — RF26 exige geração após derrotar chefe. RF19 menciona aprimoramento em baús ou na subida de nível. Os exemplos de raridades somam 95%.
- **Alternativas e trade-offs** — Baú garantido com recompensa fixa minimiza regras e variação. Raridades com distribuição completa aumentam a variedade e pedem validação de probabilidades. Cura em item separado facilita demonstrar RF27. Cura por objetos do cenário pode reusar RF38 e depende da seleção desse adicional.
- **Impacto** — Afeta combate, inventário, fim de partida e prova de aceite do baú.
- **Recomendação preliminar** — Confirmar o alcance de RF19, definir a sequência após a derrota de um chefe e especificar o limite da cura.
- **Requisitos relacionados** — [RF19](REQUISITOS.md#rf19), [RF22-B](REQUISITOS.md#rf22-b), [RF26](REQUISITOS.md#rf26), [RF27](REQUISITOS.md#rf27), [RF35](REQUISITOS.md#rf35), [RF38](REQUISITOS.md#rf38).
- **Alternativa escolhida em 2026-12-26** — Baú garantido após a morte do chefe, aprimoramentos em três raridades de 70/25/5 e conversão sob saturação. Cura de 4 HP por Ração da Vigília, inclusive em urnas garantidas.
- **Justificativa** — Preserva a geração exigida e explicita uma distribuição completa. A conversão mantém a abertura válida com armas no limite.
- **Alternativas descartadas** — Usar 85/10 sem definir a faixa restante, impedir abertura com armas no máximo ou vincular toda cura a sorteios.
- **Impactos da escolha** — Requer validar raridades, valor da cura, disponibilidade e recompensas com equipamento saturado.
- **Detalhamento** — [Game Design](GAME_DESIGN.md#11-baús-itens-e-recompensas).
- **Status** — PROVISÓRIA.

### DP-23

**Pontuação, identificação e desempate**

- **Questão** — Quais dados determinam o resultado e em que momento coletar o nome?
- **Contexto** — RF32 e RF34 deixam a fórmula e o desempate ao grupo. RF33 exige vínculo da partida com o nome.
- **Alternativas e trade-offs** — Pontuação por uma métrica é simples de entender e pode premiar um único estilo de jogo. Fórmula ponderada combina comportamentos e precisa de calibração. Solicitar o nome antes do início garante sua presença. Ao final, reduz a espera para jogar e exige regra para cancelamento. Empates podem usar tempo, nível ou ordem registrada, cada qual com efeitos distintos de classificação.
- **Impacto** — Afeta validação da entrada, gravação relacional e transparência do ranking.
- **Recomendação preliminar** — Planejar casos com empate, nomes repetidos ou vazios e apuração de resultado verificável.
- **Requisitos relacionados** — [RF09](REQUISITOS.md#rf09), [RF32](REQUISITOS.md#rf32), [RF33](REQUISITOS.md#rf33), [RF34](REQUISITOS.md#rf34), [RNF01](REQUISITOS.md#rnf01).
- **Alternativa escolhida em 2026-12-26** — Pontuação pondera tempo limitado, abates, nível e vitória. Pedir nome ao salvar, mostrar até 10 posições e gravar uma vez por tentativa com desempate explícito.
- **Justificativa** — Combina sobrevivência, combate e progressão, limita incentivo a prolongar a partida e preserva entradas distintas com a mesma pontuação.
- **Alternativas descartadas** — Pontuação de uma única métrica, identificação obrigatória antes da partida ou deduplicação pelo nome e valor.
- **Impactos da escolha** — Requer avaliar os pesos em partidas reais e testar empates, nomes, gravação repetida e recuperação de falhas. Banco permanece na Fase 02.
- **Detalhamento** — [Game Design](GAME_DESIGN.md#14-pontuação-e-ranking).
- **Status** — PROVISÓRIA.

### DP-24

**Métrica de desempenho**

- **Questão** — Qual cenário demonstra atualização adequada com hordas?
- **Contexto** — O professor deixa sem valor numérico a taxa, o volume de inimigos e a referência de equipamento.
- **Alternativas e trade-offs** — Medir FPS médio facilita comunicação, mas pode esconder travamentos breves. Tempos de quadro e percentis evidenciam oscilações e exigem instrumentação. Contagem de entidades por fase melhora a comparação e deve vir acompanhada de condições do teste.
- **Impacto** — Afeta evidência de RNF06 e escolha de otimizações.
- **Recomendação preliminar** — Acordar hardware, resolução, duração e carga. Registrar média e ocorrência de picos no cenário adotado.
- **Requisitos relacionados** — [RF05](REQUISITOS.md#rf05), [RF29](REQUISITOS.md#rf29), [RNF05](REQUISITOS.md#rnf05), [RNF06](REQUISITOS.md#rnf06).
- **Status** — PENDENTE.

### DP-25

**Mapa e interação com o cenário**

- **Questão** — Qual extensão do mapa, tipo de limite e papel dos objetos no combate?
- **Contexto** — RF03 requer criação do mapa no início. RF38 depende de elementos quebráveis se for selecionado.
- **Alternativas e trade-offs** — Mapa fixo facilita demonstração, balanceamento e testes repetíveis. Variação controlada amplia rejogabilidade e exige revisar posição de surgimento e colisões. Obstáculos interativos favorecem drops, com custo adicional de estado e desenho.
- **Impacto** — Afeta movimentação, escolha de alvos, surgimento e custo do adicional de drops.
- **Recomendação preliminar** — Comparar a forma mais simples de mapa que sustente movimento, acesso a hordas e a condição de vitória prevista.
- **Requisitos relacionados** — [RF03](REQUISITOS.md#rf03), [RF04](REQUISITOS.md#rf04), [RF05](REQUISITOS.md#rf05), [RF38](REQUISITOS.md#rf38).
- **Alternativa escolhida em 2026-12-26** — Arena limitada com câmera seguidora, rotas alternativas, elementos quebráveis e regras de distância para surgimentos.
- **Justificativa** — Facilita leitura espacial e repetição de cenários de teste. Permite controle do escopo e entrada previsível do chefe.
- **Alternativas descartadas** — Mapa expansível e cenário de repetição controlada no escopo inicial.
- **Impactos da escolha** — Dimensões e distâncias são parâmetros ensaiáveis. Layout deve preservar rotas e portões válidos.
- **Detalhamento** — [Game Design](GAME_DESIGN.md#4-mapa-câmera-e-movimentação).
- **Status** — RESOLVIDA.

### DP-26

**Relatório acadêmico e condições de entrega**

- **Questão** — Qual formato, prazo e forma de avaliação o professor espera?
- **Contexto** — O DOCX dá o roteiro do relatório de C++. Os materiais localizados não detalham prazo, formato final, etapas posteriores ou máquina de demonstração.
- **Alternativas e trade-offs** — Usar um roteiro de evidências desde o início reduz o custo de recuperar exemplos e lições, com manutenção documental contínua. Consolidar exemplos ao final permite selecionar casos maduros, com risco de perder decisões e dificuldades observadas.
- **Impacto** — Afeta a preparação do relatório e a distribuição do jogo.
- **Recomendação preliminar** — Confirmar as condições de avaliação e usar o roteiro de tópicos do DOCX para planejar a coleta futura de evidências.
- **Requisitos relacionados** — [DA-01](REQUISITOS.md#da-01), [RNF03](REQUISITOS.md#rnf03), [RNF06](REQUISITOS.md#rnf06).
- **Status** — PENDENTE.
