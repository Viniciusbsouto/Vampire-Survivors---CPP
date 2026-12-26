# Tecnologias de Vigília do Ossário

[Projeto](../README.md) · [Acompanhamento](../STATUS.md) · [Backlog da Fase 02](../BACKLOG.md#fase-02) · [Registro de decisões](DECISOES_PENDENTES.md)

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
