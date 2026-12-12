/*
Nome: Danilo Djovano Selli Junior
RA: 842868
Disciplina: Projeto e Análise de Algoritmos (PAA) - UFSCar
beecrowd 4145 - Subconjuntos Divisíveis Instâncias "Pequenas" - By Mário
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

// Ideia (PD top-down): conta(i, r) = número de formas de escolher elementos de {i, ..., N} dado que
// a soma já escolhida tem resto r na divisão por D. Para cada i há duas opções: não usar ou usar.
// Caso base: depois de N, vale 1 se r == 0 e 0 caso contrário.
// Tempo: O(N * D)   Memória: O(N * D)

#include <iostream>
#include <vector>
using namespace std;

typedef unsigned long long ull;

int n, d;
vector<vector<ull>> memo;
vector<vector<bool>> calculado;

ull conta(int i, int r) {
    if (i > n)
        return r == 0 ? 1 : 0;
    if (!calculado[i][r]) {
        memo[i][r] = conta(i + 1, r) + conta(i + 1, (r + i) % d);
        calculado[i][r] = true;
    }
    return memo[i][r];
}

int main() {
    while (cin >> n && n != 0) {
        cin >> d;

        // Se D é maior que a maior soma possível, só o conjunto vazio (soma 0) serve.
        // Também cobre D = 0 (só a soma 0 é "divisível" por 0).
        if (d == 0 || d > n * (n + 1) / 2) {
            cout << 1 << '\n';
            continue;
        }

        memo.assign(n + 1, vector<ull>(d, 0));
        calculado.assign(n + 1, vector<bool>(d, false));

        cout << conta(1, 0) << '\n';
    }
    return 0;
}
