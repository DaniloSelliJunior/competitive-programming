/*
Nome: Danilo Djovano Selli Junior
RA: 842868
Disciplina: Projeto e Análise de Algoritmos (PAA) - UFSCar
beecrowd 4146 - Subconjuntos Divisíveis Instâncias "Grandes" - By Mário
Timelimit: 1

O problema que queremos resolver é o de determinar o número de subconjuntos cuja soma é divisível
por um certo número. Neste problema recebemos dois números inteiros não negativos N e D, e devemos
dizer quantos subconjuntos de [N] = {1, ..., N} tem sua soma divisível por D. Por exemplo, seja N = 3
e D = 4. Os subconjuntos de [N] = {1, 2, 3} são {}, {1}, {2}, {1, 2}, {3}, {1, 3}, {2, 3} e {1, 2, 3},
cujas somas são, respectivamente, 0, 1, 2, 3, 3, 4, 5 e 6. Dessas, apenas 2 são divisíveis por D = 4.

Entrada
A instância deve ser lida da entrada padrão. Cada instância contém vários testes, sendo que os dados
de cada teste estão em uma única linha. Cada linha informa o tamanho N de um conjunto (em cujos
subconjuntos estamos interessados) e o divisor D. A execução deve terminar quando lermos uma linha
cujo primeiro valor é 0.

Saída
Para cada linha da entrada em que lemos os valores N e D, deve ser impresso na saída padrão o número
de subconjuntos de {1, ..., N} cuja soma é divisível por D.
*/

// Ideia (PD bottom-up): dp[r] = número de subconjuntos, usando os elementos já processados, cuja
// soma tem resto r na divisão por D. Ao processar i, cada subconjunto antigo continua existindo
// (sem i) e gera um novo com resto (r + i) % D (com i). A resposta é dp[0].
// Só a linha anterior é necessária, então a memória cai de O(N * D) para O(D).
// Tempo: O(N * D)   Memória: O(D)

#include <iostream>
#include <vector>
using namespace std;

typedef unsigned long long ull;

int main() {
    int n, d;
    while (cin >> n && n != 0) {
        cin >> d;

        // Se D é maior que a maior soma possível, só o conjunto vazio (soma 0) serve.
        // Também cobre D = 0 (só a soma 0 é "divisível" por 0).
        if (d == 0 || d > n * (n + 1) / 2) {
            cout << 1 << '\n';
            continue;
        }

        vector<ull> dp(d, 0), novo(d, 0);
        dp[0] = 1; // conjunto vazio

        for (int i = 1; i <= n; i++) {
            novo = dp; // subconjuntos sem i
            for (int r = 0; r < d; r++)
                novo[(r + i) % d] += dp[r]; // subconjuntos com i
            dp.swap(novo);
        }

        cout << dp[0] << '\n';
    }
    return 0;
}
