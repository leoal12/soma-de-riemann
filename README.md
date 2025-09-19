# soma de riemann
Sistema de Teste para Integrais Numéricas em C++
Este projeto é uma ferramenta desenvolvida em C++ para demonstrar e validar a precisão do método da Soma de Riemann no cálculo de integrais definidas. Ele adota uma abordagem genérica para avaliar a área sob a curva de diversas funções matemáticas, comparando os resultados numéricos com seus valores exatos e conhecidos.

Funcionalidades
A estrutura do projeto se baseia em duas funções principais e uma suíte de testes contida na função main():

calcular_area: Esta função implementa o algoritmo da Soma de Riemann. Ela aceita uma função matemática como argumento, juntamente com o intervalo de integração e o tamanho do passo (passo), para computar a integral de forma numérica.

checar_integral: Atuando como uma função de teste, ela automatiza o processo de validação. O resultado obtido por calcular_area é comparado com o valor exato esperado. Com base em uma tolerância de erro (epsilon), a função indica se o teste foi "APROVADO" ou se "FALHOU".

main(): Este é o ponto de entrada do programa, onde a suíte de testes é executada. Utilizando expressões lambda, diversas funções matemáticas (incluindo polinomiais, trigonométricas, logarítmicas e exponenciais) são submetidas a testes rigorosos, atestando a robustez do método em variados cenários.

Metodologia de Cálculo
A essência do projeto reside na função calcular_area. Ela aproxima a integral dividindo a área sob a curva em uma série de retângulos infinitesimais, cada um com uma largura igual ao passo definido. A altura de cada retângulo é determinada pelo valor da função no ponto correspondente. A soma das áreas de todos esses retângulos fornece uma aproximação do valor real da integral.

A flexibilidade do código é garantida pelo uso do tipo std::function, que permite que o algoritmo de cálculo seja aplicado a qualquer função, independentemente de sua complexidade, sem a necessidade de implementações específicas para cada caso.

Instruções para Compilação e Execução
Para compilar este código, é necessário um compilador C++ (como g++). Salve o código em um arquivo (main.cpp, por exemplo) e execute o seguinte comando no terminal:

Bash

g++ -o main main.cpp
Após a compilação, o programa pode ser executado com o seguinte comando:

Bash

./main
A saída do console exibirá o resultado de cada teste, fornecendo uma clara indicação da aproximação numérica e da diferença entre o valor calculado e o esperado.
