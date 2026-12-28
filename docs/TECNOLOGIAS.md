# Tecnologias de Vigília do Ossário

[Projeto](../README.md) · [Acompanhamento](../STATUS.md) · [Backlog da Fase 02](../BACKLOG.md#fase-02) · [Registro de decisões](DECISOES_PENDENTES.md)

[Stack consolidada](#stack-consolidada) · [Inventário local](#inventário-local) · [Preparação futura do ambiente](#preparação-futura-do-ambiente) · [Preparo em PowerShell](#preparo-do-ambiente-windows-em-powershell)

## Padrão de C++

**Tarefa** [02.01](../BACKLOG.md#0201--definição-do-padrão-de-c) · **Decisão** [DP-01](DECISOES_PENDENTES.md#dp-01) · **Data** 2026-12-26

### Contexto e critérios

Vigília do Ossário é um jogo 2D em Windows desenvolvido por três estudantes de Paradigmas da Programação. A edição escolhida precisa viabilizar a compilação pela equipe e a defesa acadêmica, além de oferecer recursos úteis para a atualização de hordas, a ordem dos eventos de combate, a temporização com pausas e a integração audiovisual. O enunciado exige C++ e deixa a edição em aberto. [Game Design](GAME_DESIGN.md) · [Restrições acadêmicas](REQUISITOS.md#limites-e-restrições-transversais) · [DA-01](REQUISITOS.md#da-01)

A avaliação dá prioridade à reprodutibilidade entre máquinas e à compatibilidade com as dependências. Entre as edições viáveis, favorece benefícios concretos para o jogo que os três integrantes consigam explicar e manter. A documentação dos fornecedores estabelece compatibilidade esperada. Versões do Windows, arquiteturas, ferramentas instaladas e permissões nas três máquinas e no ambiente de apresentação ainda precisam de confirmação. Nenhuma coluna da matriz representa teste de compilação local ou garantia de desempenho.

As alternativas são C++17 (ISO/IEC 14882:2017), C++20 (ISO/IEC 14882:2020) e C++23 (publicado como ISO/IEC 14882:2024). [ISO C++17](https://www.iso.org/standard/68564.html) · [ISO C++20](https://www.iso.org/standard/79358.html) · [ISO C++23](https://www.iso.org/standard/83626.html)

### Matriz de decisão

| Critério | C++17 | C++20 | C++23 |
| --- | --- | --- | --- |
| Maturidade e compilação em Windows | Maior margem em instalações antigas. Modos estabelecidos em MSVC, GCC e Clang. A versão da biblioteca padrão ainda importa para recursos como `std::filesystem`. | Modo específico nos três compiladores. O conjunto de interesse é bem documentado, embora a cobertura da edição dependa da versão do compilador e da biblioteca padrão. | A oferta varia mais por recurso e versão. A Microsoft documenta modo de prévia, o GCC descreve seu suporte como experimental e o Clang registra cobertura parcial. |
| Portabilidade e esforço de preparação da equipe | Menor chance de exigir atualização de uma ferramenta antiga. A edição precisa ser explícita para evitar diferenças entre padrões selecionados por omissão. | Boa perspectiva com ferramentas modernas. Confirmar recursos efetivamente usados, alvo e biblioteca padrão em cada máquina. | Maior chance de exigir ferramentas recentes ou configurações diferentes entre integrantes e no ambiente de apresentação. |
| Bibliotecas gráficas e de áudio | Compatível em princípio com APIs em C e com bibliotecas cujo mínimo é C++17. Conferir o pacote Windows e a versão antes de integrar. | Atende o mesmo mínimo nos exemplos consultados. A integração depende da combinação de compilador, arquitetura, runtime e formato dos binários. | Atende o mesmo mínimo em princípio. Modos e recursos em prévia elevam o risco de incompatibilidades de cabeçalhos e binários entre versões. |
| Memória e tempo de vida | RAII, tipos por valor, contêineres e ponteiros inteligentes cobrem o gerenciamento essencial. Passar uma subsequência contígua costuma exigir iteradores ou ponteiro e tamanho. | `std::span` expressa uma vista com tamanho e sem propriedade. Validade dos dados e limites continuam sob responsabilidade do código. | Preserva os mecanismos anteriores. Recursos adicionais como `std::mdspan` podem descrever dados multidimensionais, sem benefício demonstrado para os dados previstos do jogo. |
| Legibilidade, manutenção e aprendizado | Oferece `std::optional`, `std::variant` e decomposição por *structured bindings*. Restrições de templates podem exigir técnicas menos diretas que concepts. | Permite manter o estilo de C++17 e introduzir concepts e ranges em usos pequenos e claros. O uso indiscriminado de templates e cadeias de vistas aumenta a carga de revisão. | Expande ranges, `constexpr` e as opções de retorno, como `std::expected`. Ensinar e testar um conjunto maior de recursos aumentaria o esforço para a equipe. |
| Jogo 2D e desempenho | Suficiente para simulação, seleção de alvos, temporizadores e coleções contíguas. | `std::span` simplifica o acesso a dados contíguos sem cópia. Ranges podem simplificar consultas curtas. Nenhum deles garante quadros mais rápidos. | Recursos extras podem reduzir código em casos específicos. Nenhuma mecânica planejada depende deles e não há ganho de desempenho demonstrado. |
| Impacto acadêmico e defesa | Cobre todos os conceitos pedidos com exemplos relativamente diretos. | Mantém os exemplos básicos e permite demonstrar contratos genéricos explícitos e vistas de dados com tempo de vida verificável. | Permite discutir recursos mais recentes, com maior custo de explicar as diferenças de suporte e poucas evidências adicionais exigidas por DA-01. |

O suporte por ferramenta está descrito nas tabelas dos fornecedores. [Microsoft Learn, modos `/std`](https://learn.microsoft.com/en-us/cpp/build/reference/std-specify-language-standard-version) · [Microsoft Learn, conformidade do MSVC e da STL](https://learn.microsoft.com/en-us/cpp/overview/visual-cpp-language-conformance) · [GCC, conformidade da linguagem](https://gcc.gnu.org/projects/cxx-status.html) · [Clang, conformidade da linguagem](https://clang.llvm.org/cxx_status.html)

### Compatibilidade esperada no Windows

- **Linguagem e biblioteca padrão.** Um modo de compilação habilita uma edição. O suporte a um recurso depende do compilador e da implementação da biblioteca padrão disponíveis para o alvo. MSVC tem modo estável para C++20 e documenta `/std:c++23preview` para C++23. O GCC mantém documentação separada para o compilador e a libstdc++. O Clang reporta suporte geral parcial a C++20 e C++23, mesmo com concepts documentados. Para Clang, conferir a biblioteca padrão efetivamente usada, inclusive a STL da Microsoft quando aplicável. [Microsoft Learn](https://learn.microsoft.com/en-us/cpp/build/reference/std-specify-language-standard-version) · [libstdc++](https://gcc.gnu.org/onlinedocs/libstdc++/manual/status.html) · [Clang](https://clang.llvm.org/cxx_status.html) · [libc++ C++20](https://libcxx.llvm.org/Status/Cxx20.html) · [libc++ C++23](https://libcxx.llvm.org/Status/Cxx23.html)
- **Gráficos e áudio.** Como referências de compatibilidade, SDL3 é escrita em C, documenta uso nativo a partir de C++ e oferece acesso a vídeo e áudio. SFML 3 documenta C++17 como mínimo para seus módulos C++, incluindo gráficos e áudio, e distribui binários Windows por arquitetura e conjunto de ferramentas. Isso sustenta a viabilidade esperada de C++20 para as duas classes de API. A versão escolhida, a compatibilidade dos binários e a execução em Windows serão avaliadas nas tarefas de bibliotecas. [SDL3, documentação oficial](https://wiki.libsdl.org/SDL3/FrontPage) · [SFML 3, guia de migração](https://www.sfml-dev.org/tutorials/3.0/getting-started/migrate/) · [SFML, pacotes para Windows](https://www.sfml-dev.org/download/sfml/3.0.2/)
- **Portabilidade e integração.** A edição do padrão regula o código-fonte. A compatibilidade binária (ABI) e a disponibilidade do runtime dependem das versões e do alvo das ferramentas e dos pacotes. A 02.02 poderá comparar a versão do Windows, arquitetura, permissões e ferramentas das três máquinas e do ambiente de apresentação, usando como referência o suporte a `std::span`, concepts e ao subconjunto de ranges que vier a ser usado. A verificação prática de compilação e execução fica para a inicialização técnica. [02.02](../BACKLOG.md#0202--definição-do-compilador) · [Fase 06](../BACKLOG.md#fase-06)

### Recursos úteis ao projeto

| Recurso | Primeira edição ISO ou origem | Aplicação possível em Vigília do Ossário |
| --- | --- | --- |
| RAII | Idioma anterior ao C++98, apoiado em construção, destruição e tempo de vida já padronizados em C++98. | Vincular a liberação de arquivos, texturas e sons à vida dos objetos que os possuem. Preferir os tipos por valor quando forem suficientes. |
| Smart pointers | `std::auto_ptr` em C++98, posteriormente removido. `std::unique_ptr`, `std::shared_ptr` e `std::weak_ptr` em C++11. | Usar `std::unique_ptr` quando houver posse exclusiva de objeto dinâmico. Reservar `std::shared_ptr` para posse realmente compartilhada e `std::weak_ptr` para observação sem estender a vida nesses casos. |
| `std::vector` | C++98. | Coleções de tamanho variável, como inimigos ou projéteis. Reavaliar validade de referências, ponteiros e vistas após inserções ou remoções. |
| `std::array` | C++11. | Expressar tamanho fixo em tabelas e nos dois espaços de armas, conforme a representação escolhida na arquitetura. |
| `std::optional` | C++17. | Expressar ausência de alvo elegível ou de arma em um espaço sem recorrer a um valor sentinela. |
| `std::variant` | C++17. | Representar um conjunto fechado de recompensas ou eventos com dados distintos. Usar quando as alternativas exigirem tipos diferentes. |
| `std::chrono` | C++11 para durações e relógios. C++20 amplia calendário e fuso horário. | Dar unidades explícitas a cooldowns e tempo ativo. Medir intervalos com relógio monotônico e acumular apenas o tempo permitido pelas regras de pausa. |
| `std::filesystem` | C++17 na biblioteca padrão. | Compor caminhos e localizar recursos. A política de diretórios graváveis, codificação e empacotamento fica para as tarefas correspondentes. |
| `std::span` | C++20. | Receber uma sequência contígua de candidatos sem copiá-la, por exemplo na busca de alvo. A coleção deve continuar viva e válida por todo o uso da vista. |
| Ranges | C++20 para os algoritmos e vistas padronizados em `std::ranges` e `std::views`. | Usar filtros curtos de alvos elegíveis se facilitarem a leitura. Manter laços explícitos onde a ordem das alterações de estado é relevante. |
| Concepts | C++20. | Declarar requisitos verificáveis de uma operação genérica quando já existir uma necessidade real de compartilhá-la entre tipos. |
| Lambdas | C++11. Lambdas genéricas em C++14. | Usar predicados locais para seleção e critérios de desempate. Cuidar do tempo de vida de capturas por referência. |
| Templates | C++98, com suporte anterior à primeira edição ISO. | Reutilizar contêineres e operações parametrizadas por tipo. Introduzir templates próprios quando houver mais de um uso concreto. |
| *Structured bindings* | C++17. | Nomear componentes de um par de coordenadas ou de um resultado de consulta. Escolher decomposição por valor ou referência de acordo com a vida dos dados. |
| `constexpr` | C++11, ampliado em edições posteriores. | Definir limites e tabelas estáticas e, quando cabível, verificar valores fixos na compilação. Parâmetros experimentais podem continuar ajustáveis em execução. |
| Semântica de movimento | C++11, com referências a rvalues. | Transferir posse de recursos ou estado de uma sessão quando necessário. A transferência depende da operação definida pelo tipo e o objeto movido precisa ser tratado conforme seu contrato. |
| `enum class` | C++11. | Modelar estados de partida e categorias de itens com nomes em escopo próprio e sem conversão implícita para inteiro. |

Priorizar tipos por valor, RAII, contêineres, `std::chrono`, `enum class` e `std::optional` onde a ausência for parte da regra. `std::span` é indicado em interfaces internas que recebem uma sequência contígua emprestada. O uso de concepts, ranges, `std::variant` e posse compartilhada depende de um ganho claro de representação ou legibilidade. Nenhum requisito do jogo depende de módulos, corrotinas ou extensões de fornecedor. [Histórico e lista de recursos](https://en.cppreference.com/cpp/language/history) · [C++ Core Guidelines, gerenciamento de recursos](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#S-resource) · [`std::span`](https://en.cppreference.com/cpp/container/span)

### Paradigmas e aplicação em DA-01

| Conceito | Contribuição de C++17, C++20 e C++23 | Evidência futura no jogo |
| --- | --- | --- |
| Imperativo e procedural | As três opções têm atribuição, controle de fluxo e funções. Os passos podem ser lidos e depurados na ordem em que alteram o estado. | Mostrar a ordem de movimento, acerto, aplicação de dano e contabilização de eliminações em um quadro. |
| Orientação a objetos, encapsulamento e abstração | As três opções permitem representar invariantes com tipos, classes e interfaces. O polimorfismo por inclusão está disponível por funções virtuais quando houver substituição em execução. | Mostrar como o modelo protege os limites de HP e como comportamentos são compostos ou substituídos, de acordo com a arquitetura real. |
| Programação genérica e polimorfismo paramétrico | Templates já cobrem C++17. C++20 permite explicitar restrições com concepts. C++23 mantém ambos sem trazer um paradigma novo necessário ao jogo. | Distinguir, em código real, a seleção de tipos na compilação de uma eventual seleção de comportamento em execução. |
| Elementos funcionais | As três oferecem lambdas, composição de funções e algoritmos. C++20 acrescenta a composição padronizada de vistas, ampliada em C++23. Lambdas podem ter efeitos colaterais. | Demonstrar fórmula de XP ou pontuação como função de entradas explícitas. Explicar por que gravação do ranking e reprodução de áudio são efeitos separados. |
| Tipagem, escopo e tempo de vida | As três têm tipagem estática, também quando o tipo é deduzido, e escopo léxico. RAII, semântica de valor, referências e movimento permitem explicar posse e duração de armazenamento. `std::span` dá a C++20 e C++23 um exemplo explícito de acesso sem posse. | Explicar a diferença entre escopo do nome, duração do armazenamento e vida do objeto. Contrastar uma duração de `std::chrono` com um inteiro sem unidade e demonstrar por que uma vista não deve sobreviver aos seus dados. |

Para DA-01, os exemplos são candidatos ao roteiro acadêmico. Na redação posterior, usar trechos realmente implementados, explicar as escolhas e registrar dificuldades observadas. As três edições permitem cobrir os tópicos da disciplina. C++20 acrescenta exemplos pequenos de contratos e empréstimo de dados que a equipe pode demonstrar sem ampliar o escopo do jogo. [Roteiro DA-01](REQUISITOS.md#da-01) · [Análise acadêmica de C++](ANALISE_REQUISITOS.md#c-e-paradigmas-da-programação)

### Decisão técnica e limites

**C++20 é a edição escolhida tecnicamente para o projeto, com revisão da equipe pendente.** Mantém os mecanismos mais úteis de C++17 e acrescenta `std::span` para ler dados contíguos sem copiar ou assumir posse. Concepts podem deixar restrições explícitas em utilitários genéricos, e ranges ficam disponíveis para consultas que ganhem clareza. O conjunto permite trabalhar principalmente com construções conhecidas e demonstrar conceitos adicionais no relatório. A seleção do compilador e da versão mínima cabe à [02.02](../BACKLOG.md#0202--definição-do-compilador).

- **C++17.** Alternativa suficiente para o jogo e mais fácil de acomodar em instalações antigas. Deixou de ser a primeira escolha porque a vantagem de compatibilidade ainda é hipotética para a equipe e o projeto pode usar vistas e restrições padronizadas de C++20. Reavaliar DP-01 se um ambiente necessário não puder oferecer os recursos usados de C++20.
- **C++23.** Alternativa com mais ferramentas de biblioteca, como `std::expected` para resultados com erro explícito. A cobertura desigual e o esforço adicional de uniformizar as ferramentas pesam mais que o ganho para o escopo atual.

| Risco ou limite | Tratamento previsto |
| --- | --- |
| Máquina com compilador antigo, arquitetura diferente ou permissões restritas | Levantar as condições de todos os ambientes e verificar suporte por recurso na 02.02. Registrar incompatibilidades concretas antes de exigir atualização. |
| Dependência com cabeçalhos ou binários incompatíveis | Conferir versões, arquitetura, runtime e ABI dos pacotes nas tarefas de integração. A aceitação dos cabeçalhos pelo compilador é só uma parte da verificação. |
| Vista, iterador ou referência inválida, ou acesso fora de limites | Delimitar posse e duração dos empréstimos. Conferir inserções, remoções e realocações nas coleções. Em C++20 `std::span` não valida automaticamente todos os acessos. RAII reduz vazamentos, mas não elimina comportamento indefinido. |
| Abstrações difíceis de revisar e apresentar | Preferir soluções que os três integrantes possam explicar. Usar recursos novos quando melhorarem o contrato ou a leitura de um fluxo concreto. |
| Desempenho diferente entre máquinas | Medir atualização das hordas, busca de alvos, colisões, renderização e áudio com uma carga representativa. A edição do C++ não determina algoritmo, alocações, comportamento de cache ou custo do quadro. [RNF06](REQUISITOS.md#rnf06) · [DP-24](DECISOES_PENDENTES.md#dp-24) |

### Referências técnicas consultadas

- Especificações e histórico das edições. [ISO C++17](https://www.iso.org/standard/68564.html) · [ISO C++20](https://www.iso.org/standard/79358.html) · [ISO C++23](https://www.iso.org/standard/83626.html) · [WG21 N4951, relatório editorial de C++23](https://www.open-std.org/jtc1/sc22/wg21/docs/papers/2023/n4951.html)
- Suporte de compiladores e bibliotecas padrão. [Microsoft Learn, modos](https://learn.microsoft.com/en-us/cpp/build/reference/std-specify-language-standard-version) · [Microsoft Learn, conformidade](https://learn.microsoft.com/en-us/cpp/overview/visual-cpp-language-conformance) · [GCC](https://gcc.gnu.org/projects/cxx-status.html) · [libstdc++](https://gcc.gnu.org/onlinedocs/libstdc++/manual/status.html) · [Clang](https://clang.llvm.org/cxx_status.html) · [libc++ C++20](https://libcxx.llvm.org/Status/Cxx20.html) · [libc++ C++23](https://libcxx.llvm.org/Status/Cxx23.html)
- Requisitos das APIs de multimídia usadas como exemplos. [SDL3](https://wiki.libsdl.org/SDL3/FrontPage) · [SFML 3, migração](https://www.sfml-dev.org/tutorials/3.0/getting-started/migrate/) · [SFML 3, binários](https://www.sfml-dev.org/download/sfml/3.0.2/)
- Referências de uso e histórico. [C++ Core Guidelines](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines) · [cppreference, C++11](https://en.cppreference.com/cpp/11) · [C++17](https://en.cppreference.com/cpp/17) · [C++20](https://en.cppreference.com/cpp/20) · [C++23](https://en.cppreference.com/cpp/23) · [RAII](https://en.cppreference.com/cpp/language/raii)

## Stack consolidada

**Tarefa** [02.02 — Consolidação das tecnologias do projeto](../BACKLOG.md#0202--consolidação-das-tecnologias-do-projeto) · **Data** 2026-12-26

A escolha técnica abaixo se baseia na documentação oficial e no inventário desta máquina. A revisão humana da 02.02 está pendente. A validação prática exige a configuração futura em Windows. C++20 é a referência da [02.01](../BACKLOG.md#0201--definição-do-padrão-de-c), que mantém seu próprio estado de revisão.

| Finalidade | Escolha e justificativa | Alternativa considerada | Integração, dependências e riscos | Referência oficial |
| --- | --- | --- | --- | --- |
| Linguagem do jogo | **C++20.** Atende à exigência de C++ e oferece os recursos selecionados em DP-01. | C++17 amplia a compatibilidade com instalações antigas. C++23 exige conferir mais diferenças de suporte. | Fixar a edição nos alvos C++ do jogo e dos testes. A raylib e a amalgamação do SQLite serão compiladas como C. | [ISO/IEC 14882:2020](https://www.iso.org/standard/79358.html) · [DP-01](DECISOES_PENDENTES.md#dp-01) |
| Compilador | **GCC 16.1 ou superior com MinGW-w64, alvo Windows x64 (`x86_64-w64-mingw32`).** A série 16 é uma referência de conformidade e ABI para C++20 segundo o GCC, e 16.1 é a versão já localizada nesta máquina. | MSVC ou Clang seriam opções mediante nova validação do ambiente e dos binários. | Usar o pacote `mingw-w64-ucrt-x86_64-gcc`, com `gcc` e `g++` da mesma instalação. Conferir origem dos executáveis, versão, alvo, diagnóstico e possibilidade de depuração antes de fixar a versão de referência. O triplo de destino sozinho não distingue UCRT64 de outros ambientes MinGW. | [Conformidade do GCC](https://gcc.gnu.org/projects/cxx-status.html) · [Pacote UCRT64](https://packages.msys2.org/package/mingw-w64-ucrt-x86_64-gcc) |
| Ambiente Windows | **MSYS2 UCRT64.** Fornece ao time um conjunto de pacotes x64 com GCC, MinGW-w64, UCRT e libstdc++. | MSYS2 MINGW64 usa outro runtime. Visual Studio Build Tools com MSVC exigiria outro fluxo de integração. | Usar o PowerShell como terminal de trabalho e o MSYS2 para instalar e atualizar os pacotes. Selecionar `ucrt64/bin` no processo de compilação. Misturar binários, objetos ou bibliotecas estáticas de UCRT64, MINGW64, MSYS ou de outras distribuições pode gerar falhas de link ou execução. | [Ambientes do MSYS2](https://www.msys2.org/docs/environments/) · [Instalação oficial](https://www.msys2.org/) |
| Janela, entrada e gráficos 2D | **raylib.** A API em C pode ser usada pelo jogo em C++. Reúne janela, tela cheia, entrada, texturas e desenho 2D com poucos componentes externos ao projeto. A licença zlib permite o uso acadêmico e a distribuição nas condições indicadas. | SDL3 e SFML também cobrem multimídia. SDL3 oferece uma API de nível mais baixo e SFML usa uma API C++ própria. | Compilar a edição fixada da raylib como biblioteca estática com o mesmo GCC. Verificar janela, tela cheia, entrada e renderização na resolução prevista. Capacidade gráfica do driver e custo de desenhar entidades continuam dependentes da máquina e da carga. | [raylib em Windows](https://github.com/raysan5/raylib/wiki/Working-on-Windows) · [API da raylib](https://www.raylib.com/cheatsheet/cheatsheet.html) · [Licença](https://github.com/raysan5/raylib/blob/master/LICENSE) |
| Áudio | **Módulo `raudio` da raylib, com miniaudio integrado.** Atende ao uso previsto de efeitos curtos e controle de volume sem instalar uma segunda biblioteca de áudio. | miniaudio como dependência direta ou uma biblioteca dedicada aumentariam o controle e o trabalho de integração. | Usar o módulo de áudio do mesmo alvo raylib. WAV e Ogg Vorbis estão documentados. Confirmar os formatos habilitados na versão fixada, a reprodução no dispositivo da demonstração e o controle de efeitos simultâneos. | [API de áudio](https://www.raylib.com/cheatsheet/cheatsheet.html) · [Implementação oficial](https://github.com/raysan5/raylib/blob/master/src/raudio.c) |
| Compilação | **CMake com Ninja.** CMake descreve alvos e gera o build. Ninja executa as compilações e recompila apenas o necessário, facilitando um fluxo comum no PowerShell e no Codex. | MinGW Makefiles é uma alternativa de gerador. Um projeto de IDE ampliaria a dependência do ambiente de cada integrante. | Usar `mingw-w64-ucrt-x86_64-cmake` e `mingw-w64-ucrt-x86_64-ninja`. Prever diretórios de build separados para configurações distintas e ao trocar o compilador. Validar a versão mínima de CMake pelos recursos e pelas versões das bibliotecas usadas. | [Gerador Ninja do CMake](https://cmake.org/cmake/help/latest/generator/Ninja.html) · [Ninja](https://ninja-build.org/manual.html) · [Pacote CMake](https://packages.msys2.org/package/mingw-w64-ucrt-x86_64-cmake) · [Pacote Ninja](https://packages.msys2.org/package/mingw-w64-ucrt-x86_64-ninja) |
| Obtenção e versionamento | **`pacman` para ferramentas do UCRT64 e CMake `FetchContent` para as fontes das bibliotecas do projeto.** Permite reproduzir as bibliotecas a partir de revisões identificáveis, com um fluxo único de compilação. | vcpkg ou Conan acrescentariam um segundo gerenciador. Cópias manuais dificultariam a atualização uniforme. | Fixar o commit da raylib e a URL versionada e o resumo de integridade do SQLite. Registrar as opções de build necessárias. A primeira resolução exige rede ou fontes previamente disponíveis e verificadas. O catálogo do MSYS2 muda ao longo do tempo. | [Atualizações do MSYS2](https://www.msys2.org/docs/updating/) · [FetchContent](https://cmake.org/cmake/help/latest/module/FetchContent.html) |
| Persistência relacional | **SQLite embarcado.** Um arquivo local persiste o ranking entre sessões sem serviço de banco separado. | PostgreSQL e MySQL são relevantes para um ranking compartilhado, com custo adicional de serviço, acesso e configuração. | Baixar a amalgamação oficial e compilar `sqlite3.c` como C, usando `sqlite3.h` como interface. Usar o diretório gravável que vier a ser definido. Validar reabertura, ordenação, empates e integridade das gravações quando o ranking existir. Esquema e migrações ficam para suas tarefas. | [Usos indicados](https://www.sqlite.org/whentouse.html) · [Amalgamação do SQLite](https://www.sqlite.org/amalgamation.html) · [Downloads oficiais](https://www.sqlite.org/download.html) |
| Execução de testes | **CTest**, incluído no pacote CMake de UCRT64. Registra e executa testes com resultado verificável pelo terminal e pelo Codex. | GoogleTest ou Catch2 podem ser considerados quando houver necessidade de um framework dedicado. Um roteiro manual cobre comportamentos audiovisuais. | Rodar os executáveis de teste registrados no CMake e conferir que houve descoberta de testes, além do resultado. CTest é o executor. A estratégia, a cobertura e a interpretação de RNF03 continuam em DP-08. | [Manual do CTest](https://cmake.org/cmake/help/latest/manual/ctest.1.html) · [Módulo CTest](https://cmake.org/cmake/help/latest/module/CTest.html) |
| Colaboração | **Git e GitHub.** Reutilizam o repositório da equipe para histórico, branches por tarefa e revisão de alterações. | GitHub Desktop é uma interface opcional para o mesmo fluxo. | Git clona e consulta o repositório pelo PowerShell. Cada integrante usa sua própria conta e autoria. A instalação do GitHub CLI é opcional e revisão, publicação e integração seguem as autorizações do projeto. | [Git clone](https://git-scm.com/docs/git-clone) · [Fluxo do GitHub](https://docs.github.com/en/get-started/using-github/github-flow) · [AGENTS.md](../AGENTS.md) |

### Compatibilidade com os requisitos

| Requisito | Cobertura esperada | Verificação a realizar |
| --- | --- | --- |
| [RF01](REQUISITOS.md#rf01), [RF04](REQUISITOS.md#rf04) e [RNF05](REQUISITOS.md#rnf05) | A raylib reúne os recursos de janela, teclado, renderização e retorno audiovisual previstos. | Demonstrar menu, controles, modos de janela e efeitos em Windows. Verificar a prioridade dos sons dos eventos importantes. |
| [RF32](REQUISITOS.md#rf32), [RF33](REQUISITOS.md#rf33), [RF34](REQUISITOS.md#rf34) e [RNF01](REQUISITOS.md#rnf01) | SQLite atende ao requisito de banco relacional local. As regras de pontuação, associação do jogador e desempate vêm do design. | Gravar, fechar e reabrir a aplicação. Conferir ordenação, empates, nomes e um único resultado persistido por tentativa. [Ranking](GAME_DESIGN.md#14-pontuação-e-ranking) |
| [RNF02](REQUISITOS.md#rnf02) e [RNF03](REQUISITOS.md#rnf03) | CMake permite organizar alvos e CTest fornece execução de testes, conforme a arquitetura e a estratégia futuras. RNF03 mantém a classificação acadêmica e a ambiguidade já documentadas. | Verificar modularidade na Fase 03 e registrar evidências dos testes quando houver implementação. |
| [RNF06](REQUISITOS.md#rnf06) e [DA-01](REQUISITOS.md#da-01) | A stack é compatível em princípio com um jogo 2D acadêmico e permite descrever o ambiente e os recursos de C++ usados. | Medir o tempo de quadro sob carga depois da implementação. Documentar no relatório as ferramentas efetivamente usadas e as dificuldades observadas. [DP-24](DECISOES_PENDENTES.md#dp-24) |

### Inventário local

Levantamento histórico da 02.02, somente de leitura, em 2026-12-26. Consultados o `PATH` da sessão, o diretório `ucrt64/bin` da instalação encontrada e o catálogo de pacotes instalados do MSYS2. As versões abaixo descrevem esta máquina.

| Item | Resultado observado |
| --- | --- |
| Windows | Sistema e processo x64, build 26300. |
| Git e GitHub CLI | Git for Windows `2.48.1.windows.1` e GitHub CLI `2.106.1` acessíveis no `PATH`. |
| MSYS2 | Instalação encontrada em `C:\msys64`, com lançador UCRT64, `pacman` e `msys2-runtime` `3.6.9-2`. O Bash acessível no `PATH` pertence ao Git for Windows. |
| GCC e G++ | `16.1.0`, pacote UCRT64 `16.1.0-5`, alvo `x86_64-w64-mingw32`. Executáveis encontrados em `ucrt64/bin` e ausentes na resolução pelo `PATH` atual. `clang++` e `cl` também não foram localizados pelo `PATH`. |
| CMake, Ninja e CTest | Ausentes do `PATH` e do diretório `ucrt64/bin` inspecionado. Os pacotes UCRT64 de CMake e Ninja não constam no catálogo local instalado. O pacote CMake inclui CTest. |
| raylib e SQLite | Os pacotes UCRT64 de raylib e SQLite não constam no catálogo local instalado. O `sqlite3` `3.54.1` no `PATH` vem do OSGeo4W. O jogo futuramente usará a amalgamação fixada no build. |
| Variáveis da sessão | `MSYSTEM` informa `MINGW64` e `MINGW_PREFIX` está definida. `CC`, `CXX`, `CMAKE_GENERATOR`, `CMAKE_PREFIX_PATH` e `MSYS2_PATH_TYPE` estão ausentes. O ambiente de compilação do projeto deverá selecionar explicitamente UCRT64. |

No levantamento da 02.02, faltavam CMake e Ninja de UCRT64 e a preparação do acesso ao GCC já instalado. Consulte o [preparo em PowerShell](#preparo-do-ambiente-windows-em-powershell) para a configuração da 06.01. Raylib e SQLite serão obtidos pelo build na preparação futura. A inspeção identificou ferramentas e versões. Compilação, linkagem e execução de testes continuam pendentes.

### Preparação futura do ambiente

1. **Clonar e abrir o projeto.** Cada integrante clona [Viniciusbsouto/Vampire-Survivors---CPP](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP), abre a pasta clonada como workspace no Codex e consulta [AGENTS.md](../AGENTS.md), [STATUS.md](../STATUS.md) e [BACKLOG.md](../BACKLOG.md).
2. **Solicitar o preparo da máquina.** Na Fase 06, pedir ao Codex que inventarie Windows, arquitetura, permissões, acesso à rede, Git, MSYS2 e ferramentas UCRT64. Aproveitar o que for compatível. Se faltar MSYS2, obtê-lo pelo instalador oficial, fazer a atualização completa orientada pelo fornecedor e instalar os pacotes de GCC, CMake e Ninja de UCRT64. Manter as verificações separadas para cada integrante. O UCRT64 é x64 e a instalação oficial pede Windows de 64 bits a partir do Windows 10 1809. Se houver ARM64, verificar se o ambiente de destino suporta o binário x64 ou registrar uma alternativa com validação própria. [MSYS2](https://www.msys2.org/) · [Atualização](https://www.msys2.org/docs/updating/)
3. **Selecionar ferramentas e caminhos.** Preparar o ambiente do processo PowerShell com o `ucrt64/bin` correspondente à instalação local e verificar quais executáveis serão usados. Manter ajustes individuais em ambiente local ou em `CMakeUserPresets.json`, e usar `CMakePresets.json` para o fluxo compartilhado na Fase 06. Usar caminhos relativos ao projeto para fontes e recursos, parâmetros locais para a raiz do MSYS2 e diretórios de build fora das fontes. Validar caminhos com espaços e acentos, inclusive em uma cópia limpa. [Presets do CMake](https://cmake.org/cmake/help/latest/manual/cmake-presets.7.html)
4. **Fixar as bibliotecas e compilar.** Na primeira integração, selecionar releases oficiais compatíveis e registrar versão e commit da raylib, URL/versão e resumo de integridade do SQLite, licenças, flags relevantes e versões validadas de GCC, CMake e Ninja. O build comum declarará essas referências e poderá reutilizar fontes em cache se corresponderem às versões fixadas. Como o MSYS2 é de atualização contínua, repetir a compilação e os testes após atualizar o conjunto de ferramentas. Os presets compartilhados serão a entrada comum para configurar, compilar e executar testes. [FetchContent](https://cmake.org/cmake/help/latest/module/FetchContent.html) · [SQLite](https://www.sqlite.org/download.html)
5. **Executar e registrar testes.** Na inicialização técnica, verificar em checkout limpo a configuração, compilação, linkagem, descoberta de testes no CTest e execução dos testes disponíveis, com log de falhas. Confirmar os binários e dependências de runtime no ambiente de apresentação quando o executável estiver pronto. O formato de distribuição segue aberto em [DP-20](DECISOES_PENDENTES.md#dp-20).
6. **Iniciar uma tarefa autorizada.** Com a base técnica validada, criar uma branch a partir da revisão de referência anunciada pela equipe. Implementar uma tarefa por vez e anexar as evidências de build e testes pertinentes à revisão. [Fluxo de trabalho](../AGENTS.md)

### Preparo do ambiente Windows em PowerShell

Procedimento da [06.01](backlog/06.md#0601). Use a revisão de trabalho indicada para a tarefa, com as decisões da 02.02 e o backlog da Fase 05 disponíveis. Cada integrante valida a própria máquina.

1. Instale o [Git for Windows](https://git-scm.com/download/win) e o [MSYS2](https://www.msys2.org/) se estiverem ausentes. Em um PowerShell, clone o repositório se ainda não houver uma cópia e confira a raiz, o remoto e o acesso de leitura. Configure sua própria autoria no Git local ao repositório, se necessário.

   ```powershell
   git clone https://github.com/Viniciusbsouto/Vampire-Survivors---CPP.git
   Set-Location -LiteralPath 'Vampire-Survivors---CPP'
   git rev-parse --show-toplevel
   git remote -v
   git fetch origin
   git ls-remote --exit-code origin HEAD
   ```

2. No terminal **MSYS2 UCRT64**, confira se `echo "$MSYSTEM"` retorna `UCRT64`. Atualize o conjunto inteiro com `pacman -Syu`. Se a atualização do núcleo encerrar o terminal, abra novamente o UCRT64 e repita `pacman -Syu` antes de instalar as ferramentas com os comandos abaixo.

   ```bash
   pacman -S --needed mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-cmake mingw-w64-ucrt-x86_64-ninja
   pacman -Q msys2-runtime pacman mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-cmake mingw-w64-ucrt-x86_64-ninja
   ```

   CTest acompanha o pacote CMake. Registre as versões obtidas, pois o catálogo do MSYS2 é atualizado continuamente. Se houver erro de atualização ou assinatura, use o procedimento oficial antes de continuar. [Atualização do MSYS2](https://www.msys2.org/docs/updating/)

3. Abra um PowerShell pelo Windows. Se a sessão foi herdada de MINGW64, use um PowerShell independente ou isole o ambiente do processo antes de resolver ferramentas. Use a raiz do MSYS2 da sua máquina no exemplo abaixo. A mudança de `PATH` vale para o processo atual e seus filhos. Preserve as configurações globais, a autoria dos colegas e os caminhos locais fora dos arquivos versionados.

   ```powershell
   $raizMsys2 = 'C:\msys64'
   $binUcrt64 = (Resolve-Path -LiteralPath (Join-Path $raizMsys2 'ucrt64\bin')).Path
   $env:Path = "$binUcrt64;$env:Path"

   [System.Runtime.InteropServices.RuntimeInformation]::OSArchitecture
   [System.Runtime.InteropServices.RuntimeInformation]::ProcessArchitecture
   Get-Command git, gcc, g++, cmake, ninja, ctest -CommandType Application
   gcc -dumpfullversion
   gcc -dumpmachine
   g++ -dumpfullversion
   g++ -dumpmachine
   cmake --version
   ninja --version
   ctest --version
   ```

4. Confirme arquitetura `X64`, GCC e G++ da mesma versão, pelo menos 16.1 conforme DP-04, e alvo `x86_64-w64-mingw32`. Para GCC, G++, CMake, Ninja e CTest, a resolução deve apontar para o mesmo `ucrt64\bin`. O alvo do GCC também aparece em outros ambientes MinGW. Use a origem do executável e o pacote `mingw-w64-ucrt-x86_64-*` para distinguir UCRT64 de MINGW64. Se uma ferramenta apontar para Git, OSGeo4W ou outro ambiente, corrija a precedência da sessão. Confira também se `CC`, `CXX` ou variáveis `CMAKE_*` alteram a configuração pretendida antes de configurar um build. [Ambientes MSYS2](https://www.msys2.org/docs/environments/)

Com a sessão preparada, siga os [comandos de build](#build-inicial-da-0602) e confira os [pré-requisitos da raylib](#integração-da-raylib-na-0603). O SQLite pertence à [11.01](backlog/11.md#1101).

### Diagnóstico da 06.01

Verificado em 2026-12-26, na máquina que iniciou a fase. Windows e processo `X64`, versão do sistema `10.0.26300` e Windows PowerShell `5.1.26100.10248`. O PowerShell inicial herdava `MSYSTEM=MINGW64` e não resolvia as ferramentas de compilação no `PATH`. Foi usada uma sessão de diagnóstico isolada, com `C:\msys64\ucrt64\bin` em primeiro lugar, sem as variáveis de seleção MINGW64 herdadas e sem alteração persistente do `PATH`.

| Ferramenta | Versão verificada | Origem ou resultado |
| --- | --- | --- |
| Git | `2.48.1.windows.1` | Git for Windows. Raiz, associação ao repositório, autoria para commits, `git fetch origin` e leitura de `origin HEAD` verificados. |
| GitHub CLI | `2.106.1` | GitHub CLI. Consulta autenticada aos PRs e à reserva da 06.01. Ferramenta opcional para a equipe. |
| MSYS2 e gerenciador | `msys2-runtime 3.6.12-1`, `pacman 6.1.0-34` | Instalação `C:\msys64`, terminal UCRT64 e `usr\bin\pacman.exe`. |
| GCC e G++ | `16.2.0`, pacote `16.2.0-9` | `ucrt64\bin\gcc.exe` e `ucrt64\bin\g++.exe`, ambos do pacote UCRT64, alvo `x86_64-w64-mingw32`. |
| CMake e CTest | `4.5.2`, pacote `4.5.2-1` | `ucrt64\bin\cmake.exe` e `ucrt64\bin\ctest.exe`. CMake reportou o gerador Ninja. |
| Ninja | `1.13.2`, pacote `1.13.2-1` | `ucrt64\bin\ninja.exe`. |

A atualização completa do MSYS2 instalou CMake, CTest e Ninja e atualizou GCC/G++ de 16.1.0 para 16.2.0. Houve avisos de execução nos ganchos do índice de ajuda GNU Info na instalação inicial. A conferência a seguir, pelo shell UCRT64, terminou sem atualizações pendentes, sem erros do banco de pacotes e com zero arquivos ausentes nos pacotes GCC, CMake e Ninja. A presença do índice foi conferida. O conteúdo integral do índice de ajuda ficou sem validação.

As sondas locais de C e C++20 foram compiladas a partir da entrada padrão, vinculadas e executadas com código de saída zero. A sonda C++ verificou o modo C++20, largura de ponteiro de 64 bits e uso de `std::span`. A inspeção do executável mostrou importações `api-ms-win-crt-*` e `libstdc++-6.dll`. Os binários temporários foram removidos.

A verificação ainda precisa ser repetida nas outras duas máquinas e no ambiente da apresentação. A [06.02](#build-inicial-da-0602) registra a primeira compilação do projeto e a [07.04](backlog/07.md#0704) prevê a validação do marco em checkout limpo.

### Build inicial da 06.02

Este registro descreve o diagnóstico das revisões 06.02 e 06.03. Para a revisão que inclui a 07.01, consulte a [execução da janela](#janela-e-validação-da-0701). Na raiz do repositório, use a sessão PowerShell com o [preparo UCRT64](#preparo-do-ambiente-windows-em-powershell). A 06.02 declarou CMake 3.21 pelo esquema 3 dos presets. A [06.03](#integração-da-raylib-na-0603) elevou o mínimo a 3.22 para compilar a raylib. O conjunto verificado foi GCC/G++ 16.2.0, CMake/CTest 4.5.2 e Ninja 1.13.2, todos da mesma instalação UCRT64 x64. [Presets](https://cmake.org/cmake/help/v3.22/manual/cmake-presets.7.html)

```powershell
cmake --preset debug
cmake --build --preset debug
.\build\debug\vigilia_do_ossario.exe
ctest --preset debug -N
ctest --preset debug

cmake --preset release
cmake --build --preset release
.\build\release\vigilia_do_ossario.exe
ctest --preset release
```

O diagnóstico deve exibir `C++ standard macro: 202002` e `Pointer width: 64 bits`. O CTest deve descobrir e aprovar `core.build_info`. Em caso de falha, confira a saída do comando antes de passar ao próximo. Com uma configuração reusada, confira os caminhos de compilador e Ninja em `CMakeCache.txt` e o modo de linguagem em `compile_commands.json`. Após trocar a toolchain, escolha um diretório novo, por exemplo com `cmake --preset debug -B build/verificacao-debug`, seguido de `cmake --build build/verificacao-debug` e `ctest --test-dir build/verificacao-debug --output-on-failure --no-tests=error`.

Os presets compartilham Ninja, seleção de `gcc` e `g++` pela sessão e descoberta obrigatória de testes. Debug e Release usam diretórios e caches próprios em `build/`. O CMake detecta compiladores C e C++, usa C++20 ISO nos alvos atuais e aplica avisos do GCC aos alvos do projeto. `ossario_core` fornece o diagnóstico por valor. `vigilia_do_ossario` imprime esse diagnóstico e `ossario_build_info_test` verifica os dados diretamente, sem depender do executável da aplicação. Os dois executáveis dependem de `ossario_core`. O teste é habilitado pelo `BUILD_TESTING` e usa códigos de saída que funcionam também em Release. [CTest](https://cmake.org/cmake/help/v3.21/module/CTest.html)

Mantenha artefatos em `build/`, ajustes pessoais em `CMakeUserPresets.json` e dados locais em `data/` caso precise desses diretórios. Esses caminhos estão no `.gitignore`. A execução de desenvolvimento usa as DLLs resolvidas pela sessão UCRT64. A distribuição final permanece em [DP-20](DECISOES_PENDENTES.md#dp-20).

### Integração da raylib na 06.03

A [06.03](backlog/06.md#0603) fixa a release oficial **raylib 6.2** (`6.2.0` nos componentes da versão), commit `02566453880e06bec97f5b8160fa6fe1e98397ca`. O projeto ainda não havia escolhido uma versão. Essa release usa CMake 3.22 como mínimo, adotado no projeto e nos presets. A compatibilidade foi conferida em Windows x64 com o conjunto UCRT64 listado acima. O CMake 3.22, como versão exata, e o ambiente dos demais integrantes ainda precisam de verificação prática. [Release 6.2](https://github.com/raysan5/raylib/releases/tag/6.2) · [CMake da release](https://github.com/raysan5/raylib/blob/02566453880e06bec97f5b8160fa6fe1e98397ca/CMakeLists.txt)

O [módulo de build](../cmake/raylib/CMakeLists.txt) usa `FetchContent` com o arquivo oficial do commit e verifica o SHA-256 `46d2b8ab1960480d197d84e6d01620c1d920603c2970169c8964d5e6f7a1085a`. Os presets baixam as fontes para `build/<configuração>/_deps/`. Uma pasta de build nova precisa de HTTPS para `github.com` e seu redirecionamento para `codeload.github.com`, ou de fontes previamente verificadas. Sem rede, reutilize a pasta de build já populada. Para uma pasta nova, compare o SHA-256 do arquivo oficial antes de extrair e apontar `FETCHCONTENT_SOURCE_DIR_RAYLIB` para as fontes em um preset local. Essa opção substitui a aquisição automática e exige essa comparação manual. Se o hash divergir, confira a URL e obtenha o arquivo oficial novamente antes de configurar. [FetchContent](https://cmake.org/cmake/help/v3.22/module/FetchContent.html)

O alvo `raylib` é estático e usa o backend `Desktop` com GLFW embutido em Win32 e OpenGL 3.3. A compilação inclui o módulo de áudio miniaudio da release. `BUILD_EXAMPLES` e o uso de GLFW externo estão desativados. As bibliotecas de sistema da linha de vínculo incluem `opengl32`, `glu32`, `winmm` e as importações Win32 fornecidas pelo MinGW-w64. Os pacotes da [06.01](#preparo-do-ambiente-windows-em-powershell) são suficientes para o build verificado. [Opções da raylib 6.2](https://github.com/raysan5/raylib/blob/6.2/CMakeOptions.txt) · [Configuração Desktop](https://github.com/raysan5/raylib/blob/6.2/cmake/LibraryConfigurations.cmake)

A raylib usa licença zlib. Preserve os avisos das dependências em distribuições de fontes e consulte os avisos de GLFW, miniaudio e outros componentes embutidos ao preparar o pacote final. [Licença da raylib](https://github.com/raysan5/raylib/blob/6.2/LICENSE) · [Licença do GLFW embutido](https://github.com/raysan5/raylib/blob/6.2/src/external/glfw/LICENSE.md) · [Aviso no miniaudio](https://github.com/raysan5/raylib/blob/6.2/src/external/miniaudio.h) · [DP-20](DECISOES_PENDENTES.md#dp-20)

Use os [presets Debug e Release](#build-inicial-da-0602). Na 06.03, o CTest deve aprovar `core.build_info` e `raylib.link` em ambos. A prova de ligação verifica a versão do cabeçalho e executa `GetColor` sobre um valor RGBA conhecido, sem janela, contexto gráfico ou dispositivo de áudio. A configuração do build completo prepara a dependência, enquanto o alvo isolado do teste de core dispensa sua compilação e seu vínculo.

```powershell
ctest --preset debug -V -R '^raylib\.link$'
cmake --build --preset debug --target ossario_build_info_test
ctest --preset debug -R '^core\.build_info$'
```

Se a configuração encontrar um compilador fora de UCRT64 ou falhar no vínculo, confira `Get-Command` e o `CMakeCache.txt`, ajuste a sessão e use um diretório de build novo. Se o acesso HTTPS falhar, confira rede, proxy e certificados ou use a cópia previamente verificada.

### Janela e validação da 07.01

Na revisão da [07.01](backlog/07.md#0701), use o PowerShell com UCRT64 e uma sessão interativa do Windows para executar o jogo. Uma configuração nova usa CMake 3.22 ou posterior e segue os [pré-requisitos da raylib](#integração-da-raylib-na-0603).

```powershell
cmake --preset debug
cmake --build --preset debug
ctest --preset debug
& .\build\debug\vigilia_do_ossario.exe
$LASTEXITCODE

cmake --preset release
cmake --build --preset release
ctest --preset release
& .\build\release\vigilia_do_ossario.exe
$LASTEXITCODE
```

Confira o título **Vigília do Ossário**, a área cliente solicitada de **1280 × 720** e o fundo provisório. Em telas menores, a área útil do monitor pode limitar as dimensões. Maximize ou redimensione e confira que a janela continua respondendo. Feche pelo botão X; repita com Alt+F4. Nas duas execuções, verifique saída `0`, mensagem `Window closed successfully` uma vez e ausência do processo. Escape mantém a janela aberta, pois será usado para pausa. A alternância para tela cheia e o layout 16:9 pertencem à evolução da interface. [DP-11](DECISOES_PENDENTES.md#dp-11) · [DP-12](DECISOES_PENDENTES.md#dp-12)

O executável usa `ossario_presentation`, que possui o contexto da raylib. O ponto de entrada diagnostica falhas de abertura devolvidas por `InitWindow` e encerra com código diferente de zero. Falhas fatais de driver também podem ser diagnosticadas pela própria raylib. Janela pronta tem um único dono e é fechada na saída do escopo. Na 07.01, o laço apenas apresentava o quadro e permitia que o backend processasse eventos.

O CTest passou com `core.build_info`, `raylib.link` e `presentation.window_lifecycle` em Debug e Release. O último exercita abertura, falha, tentativa de posse duplicada e liberação da implementação com substitutos da API, sem vincular a raylib. A execução gráfica em Windows/UCRT64 confirmou título, dimensões, OpenGL, responsividade e liberação de texturas e shader. A captura e os logs locais estão em `build/0701-validacao/`, diretório ignorado. Falhas de abertura foram exercitadas com substituto, e a janela real foi validada em um único ambiente gráfico.

### Loop e validação da 07.02

Na raiz do projeto, após o [preparo do PowerShell](#preparo-do-ambiente-windows-em-powershell), use os presets abaixo. Execute uma configuração por vez e feche a janela para conferir a saída.

```powershell
cmake --preset debug
cmake --build --preset debug
ctest --preset debug
& .\build\debug\vigilia_do_ossario.exe
$LASTEXITCODE

cmake --preset release
cmake --build --preset release
ctest --preset release
& .\build\release\vigilia_do_ossario.exe
$LASTEXITCODE
```

Para um build novo, use um diretório ainda inexistente por configuração, como no [roteiro de build](#build-inicial-da-0602). Em 2026-12-28, o Windows x64 10.0.26300 executou as sondas C e C++20 e confirmou GCC/G++ 16.2.0, CMake/CTest 4.5.2 e Ninja 1.13.2 da mesma instalação UCRT64. Os diretórios novos `build/0702-final-debug` e `build/0702-final-release` usaram fontes extraídas do arquivo local da [raylib 6.2](#integração-da-raylib-na-0603) após reconferir o SHA-256. Os presets usuais também foram executados.

**Automação.** Builds completos e incrementais sem avisos do compilador. CTest 5/5 em cada configuração. Além de `core.build_info` e `raylib.link`, foram exercitados os seguintes contratos.

| Teste | Evidência |
| --- | --- |
| `presentation.window_lifecycle` | Posse, falha, liberação única, alvo de FPS, Escape sem saída, teclas intercaladas na fila e filtragem sem foco ou minimizada. |
| `application.fixed_step` | Delta zero, fronteira fracionária, passos múltiplos, recuperação limitada e 60 passos em um segundo com cinco cadências distintas. |
| `application.game_loop` | Janela e relógio substitutos verificam ordem, retenção e consumo único, perda de foco, atraso e fechamento inclusive com ação pendente. |

O build isolado de `ossario_build_info_test` em `build/0702-verified-core` compilou somente o core e seu teste, sem vínculo com raylib. Os testes novos também dispensam vínculo gráfico.

**Janela real.** Acompanhe o [fluxo do loop](ARQUITETURA.md#loop-da-0702). Toque Escape, redimensione, minimize, restaure e toque Escape novamente. Feche por X. Em outra execução, use Alt+F4. Na saída, `frames` conta desenhos, `steps` conta passos de diagnóstico, `pauseRequests` conta toques entregues e `limitedFrames` conta quadros com descarte de atraso.

- Em Debug, o fundo preencheu a área redimensionada e a janela recuperou o foco após minimizar. Os dois toques rápidos, antes perdidos pela leitura do estado instantâneo, geraram duas solicitações com a [fila da raylib](https://github.com/raysan5/raylib/blob/6.2/src/rcore.c). Foram 1.472 quadros, 1.474 passos e quatro quadros limitados durante o ensaio. X encerrou com código 0.
- Em Release, Alt+F4 encerrou com código 0. Ambas as execuções registraram liberação das texturas e do shader, um único fechamento e nenhum processo remanescente. Logs locais em `build/0702-validacao/queue-x.log` e `queue-alt.log`.

**Observação preliminar.** Em Release, 1280 × 720, Core i5-14600KF e GeForce RTX 3060, o alvo informado foi 16,667 ms por quadro. Foram 1.336 quadros em 23,15 s de processo (cerca de 57,7 FPS incluindo abertura e saída), 1.353 passos e zero quadros limitados. Nove amostras em 8,24 s indicaram 72,06 MiB de memória residente e uso médio de 0,44% da CPU total (20 processadores lógicos). A janela estava vazia, sem carga de jogo. Não houve medição de custo da simulação, ensaio com hordas ou aceite de [DP-24](DECISOES_PENDENTES.md#dp-24). A revisão e a validação pela equipe permanecem pendentes.

### Menu e validação da 07.03

Use os [comandos de configuração, compilação, CTest e execução](#loop-e-validação-da-0702) nos dois presets. O executável inicia no menu. Confira as quatro opções com ↑ e ↓, confirme cada uma com Enter, volte das instruções com Esc e repita após minimizar e restaurar. Redimensione a janela. Use execuções separadas para Sair, X e Alt+F4. Confira `$LASTEXITCODE` e o registro de fechamento.

**Automação em 2026-12-28.** Windows x64, UCRT64, GCC/G++ 16.2.0, CMake/CTest 4.5.2 e Ninja 1.13.2. CTest 5/5 na base. Configurações limpas em `build/0703-verified-debug` e `build/0703-verified-release` com a [raylib fixada](#integração-da-raylib-na-0603) extraída do arquivo local após conferência de SHA-256. Builds completos e incrementais sem avisos de compilação, CTest 6/6 em ambos. O alvo isolado do core passou sem compilar ou vincular a raylib. O teste de janela verifica teclas intercaladas, inclusive Enter numérico. [`application.menu`](../tests/integration/menu_test.cpp) usa entradas e tempo controlados para testar foco, navegação circular, avisos, retorno, consumo único e saída com comandos e passos ainda no lote.

**Execução gráfica em um Windows.** Menu e instruções conferidos em 1280 × 720. Acentos, destaque, aviso das opções futuras e retorno à seleção ficaram legíveis. A minimização e a recuperação de foco preservaram as instruções. O redimensionamento revelou névoa fora da composição. O recorte da ilustração corrigiu o problema, conferido em 1280 × 501. Em janelas muito pequenas, a escala uniforme reduz também os textos. Sair e X em Release e Alt+F4 em Debug encerraram com código 0, liberação dos recursos gráficos, um fechamento por execução e nenhum processo restante.

**Evidências locais.** Em `build/0703-validacao/`, os arquivos `menu.png`, `instrucoes.png` e `redimensionada.png` vieram do framebuffer da aplicação com captura temporária ligada à parte. Os executáveis dos presets dispensam essa instrumentação. Os logs `final-sair.log`, `release-x.log` e `final-alt.log` registram as saídas sem instrumentação. A revisão independente, a validação funcional humana e a reprodução em checkout limpo continuam pendentes.

### Aceite em checkout limpo da 07.04

O ensaio deve usar a revisão `20660052569725317e447643298b12edf40091ad`, que inclui o menu integrado pelo [PR #20](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/20). O PR registra builds limpos, CTest e ensaio gráfico da 07.03 em Windows. O [PR #18](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/pull/18) registra um checkout isolado da revisão anterior ao menu. O ensaio obrigatório da [07.04](backlog/07.md#0704) em um clone novo da revisão integrada permanece pendente.

#### Roteiro Windows UCRT64

1. Em PowerShell, clone o repositório em um diretório novo cujo caminho contenha espaços e acentos. Confirme a revisão, a árvore limpa e a ausência de build anterior.

   ```powershell
   $revisao = '20660052569725317e447643298b12edf40091ad'
   $checkout = Join-Path $env:USERPROFILE 'Vampire Survivors - validação 07.04'
   if (Test-Path -LiteralPath $checkout) { throw 'Escolha um caminho novo para o clone.' }

   git clone https://github.com/Viniciusbsouto/Vampire-Survivors---CPP.git "$checkout"
   if ($LASTEXITCODE -ne 0) { throw 'Falha no clone.' }
   Set-Location -LiteralPath $checkout -ErrorAction Stop
   git switch --detach $revisao
   if ($LASTEXITCODE -ne 0) { throw 'Falha ao selecionar a revisão de aceite.' }
   $confirmada = git rev-parse HEAD
   if ($LASTEXITCODE -ne 0 -or $confirmada -ne $revisao) { throw 'Revisão de aceite divergente.' }
   $alteracoes = git status --porcelain=v1 --untracked-files=all
   if ($LASTEXITCODE -ne 0 -or $alteracoes) { throw 'O checkout deve estar limpo.' }
   if (Test-Path -LiteralPath 'build') { throw 'O clone deve partir sem build anterior.' }
   $confirmada
   ```

2. Abra a pasta clonada no Codex. Na raiz do clone, prepare o [PowerShell com UCRT64](#preparo-do-ambiente-windows-em-powershell) e registre a versão do Windows, a arquitetura, a origem dos executáveis e as versões de GCC, G++, CMake, Ninja e CTest. Use os presets versionados e a [raylib fixada](#integração-da-raylib-na-0603).

3. Configure, compile, confira a descoberta dos seis testes e execute o CTest. Abra o jogo em cada preset. Interrompa ao encontrar falha e registre o comando e a saída.

   ```powershell
   foreach ($preset in 'debug', 'release') {
       cmake --preset $preset
       if ($LASTEXITCODE -ne 0) { throw "Falha ao configurar $preset." }
       cmake --build --preset $preset
       if ($LASTEXITCODE -ne 0) { throw "Falha ao compilar $preset." }
       ctest --preset $preset -N
       if ($LASTEXITCODE -ne 0) { throw "Falha na descoberta dos testes em $preset." }
       ctest --preset $preset --output-on-failure
       if ($LASTEXITCODE -ne 0) { throw "Falha nos testes em $preset." }
       & ".\build\$preset\vigilia_do_ossario.exe"
       if ($LASTEXITCODE -ne 0) { throw "Saída diferente de zero em $preset." }
   }
   git status --porcelain=v1 --untracked-files=all
   ```

4. Na janela, confira o foco inicial, o destaque e a navegação circular com ↑ e ↓. Use Enter para abrir Instruções, Esc para voltar, e confirme que Iniciar Jogo e Ranking exibem “Em breve”. Encerre por Sair. Para conferir o fechamento pelo sistema, reabra e feche pelo X em uma execução separada. Registre o código de saída, o comportamento observado e a ausência do processo após fechar.

5. Registre na [Issue #21](https://github.com/Viniciusbsouto/Vampire-Survivors---CPP/issues/21) e na [ficha da 07.04](backlog/07.md#0704) o responsável, o ambiente, o caminho de teste, a revisão, os comandos e os resultados por preset. Registre separadamente o parecer de revisão técnica independente, o resultado da validação funcional e a integração do registro. Para selecionar a próxima tarefa após o marco, siga o [AGENTS.md](../AGENTS.md#2-seleção-reserva-e-estados) e confirme a disponibilidade no [backlog](../BACKLOG.md#seleção-e-registro-da-tarefa).

#### Ensaio complementar em Linux

Em 2026-12-28, no checkout local de `2066005`, a imagem `vigilia-dev:trixie` usou Debian 13.8 em Docker, GCC/G++ 14.2.0, CMake/CTest 3.31.6, Ninja 1.12.1 e raylib 6.2. Os presets Debug e Release configuraram e compilaram a aplicação, incluindo a produção do executável `vigilia_do_ossario` em cada configuração.

| Teste nos logs do CTest | Debug | Release |
| --- | --- | --- |
| `core.build_info` | Passou | Passou |
| `raylib.link` | Passou | Passou |
| `presentation.window_lifecycle` | Passou | Passou |
| `application.fixed_step` | Passou | Passou |
| `application.game_loop` | Passou | Passou |
| `application.menu` | Passou | Passou |
| Total | 6/6 | 6/6 |

Em ambos os presets, a janela X11 abriu em 1280 × 720 com renderização `llvmpipe`. O encerramento pelo evento `WM_DELETE_WINDOW` retornou código 0 e o log registrou `Window closed successfully` nas duas execuções. Guilherme Ribeiro Liebig registrou a aprovação de nove verificações manuais adicionais do menu em Linux, incluindo navegação, destaque, instruções, retorno, indicação de opções indisponíveis e encerramento.

Os resultados acima foram conferidos nos logs locais `build/docker/ctest-presets.log`, `build/docker/ctest-final.log`, `build/docker/x11-debug.log` e `build/docker/x11-release.log`. O aceite da 07.04 continua condicionado ao ensaio Windows descrito acima.
