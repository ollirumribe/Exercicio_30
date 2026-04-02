# Relatório de Atividade Prática: Algoritmos de Busca e Ordenação #

Este documento apresenta as respostas teóricas e análises críticas solicitadas na atividade de Algoritmos.

# Questões Teóricas e de Análise

Exercício 7 - Comparação de Desempenho (1000 Elementos)
Para uma lista de 1000 elementos:
* *Busca Sequencial:* No pior caso, realiza *1000 comparações*. Em média, realiza 500.
* *Busca Binária:* Realiza no máximo *10 comparações* ($\log_2 1000 \approx 10$).
* *Conclusão:* A busca binária é exponencialmente mais rápida, sendo a escolha ideal para grandes volumes de dados.

# Exercício 10 - Escolha do Algoritmo
* *Lista A (Desordenada):* Utilizaria a *Busca Sequencial*. Como a lista é pequena e não está ordenada, o "custo" de tempo para ordenar a lista apenas para fazer uma busca seria maior do que simplesmente percorrer o vetor.
* *Lista B (1 Milhão de itens - Ordenada):* Utilizaria a *Busca Binária*. Com este volume de dados, a busca sequencial demoraria tempo demais, enquanto a binária resolveria em cerca de 20 passos.

# Exercício 20 - Estratégia de Alta Performance
Em sistemas com milhares de buscas por segundo, a melhor estratégia é *garantir que os dados estejam sempre ordenados* (usando um algoritmo de inserção ordenada) e aplicar a *Busca Binária*. O custo de manter a ordem é pago pela eficiência instantânea das buscas.

# Exercício 26 - Simulação de Pior Caso vs Melhor Caso
* *Melhor Caso (Sequencial):* O alvo é o primeiro elemento ($v[0]$). Custo: 1 operação.
* *Pior Caso (Sequencial):* O alvo é o último elemento ou não existe. Custo: 500 operações (tamanho total do vetor).

# Exercício 27 - Comparação Iterativa vs Recursiva
* *Iterativa:* Mais eficiente em C pois utiliza apenas uma estrutura de repetição (`while`), consumindo menos memória da pilha (stack).
* *Recursiva:* Mais elegante matematicamente, porém consome mais memória, pois cada chamada da função cria um novo quadro na pilha de execução.

# Exercício 29 - Estratégia em Sistema Real
*Abordagem escolhida:** Busca Binária com manutenção de ordem.
*Justificativa:* Em sistemas reais de recomendação, o volume de dados impossibilita a busca sequencial. Proporia o uso de uma *Árvore Binária de Busca (BST)* ou um *Hash Map* para obter o melhor de dois mundos: inserção rápida e busca quase instantânea.

# Exercício 30 - Análise Crítica (V/F)
* *I. Falsa:* Nem sempre é mais rápida; em listas minúsculas, a complexidade da binária não compensa.
* *II. Verdadeira:* A sequencial percorre o vetor cegamente, logo a ordem não importa.
* *III. Verdadeira:* A binária baseia-se na premissa de que "se o meio é maior que o alvo, o alvo está à esquerda", o que só é verdade se houver ordem.