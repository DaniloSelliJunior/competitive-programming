/*
Nome: Danilo Djovano Selli Junior
RA: 842868
Disciplina: Projeto e Análise de Algoritmos (PAA) - UFSCar
Baú da Felicidade (beecrowd) - By Mário
Timelimit: 1

Esse problema não é sobre o Silvio Santos. Ele é sobre o Henrico e o Frederico, que agora estão
ricos. Acontece que eles foram para Praia Grande na baixada santista e, cavando um buraco na areia,
acharam um baú do tesouro. Esse baú continha moedas de ouro, que valem mais que dinheiro, de pesos
diferentes. Quanto mais pesada uma moeda, maior o seu valor.
Não sabendo muito bem o que fazer com esse ouro todo, eles decidiram primeiro dividir as moedas de
forma justa e depois cada um decidia o que queria fazer com seu próprio dinheiro. Porém, eles não
sabem muito bem como fazer isso. O que eles querem é que, dado o peso em gramas de cada moeda
encontrada, você os ajude a encontrar qual é a menor diferença entre a quantidade de ouro para cada
um deles após distribuir as moedas.

Entrada
A instância deve ser lida da entrada padrão. Cada instância contém vários testes, sendo que os dados
de cada teste estão em uma única linha. O primeiro valor de cada linha indica o número N
(2 <= N <= 100) de moedas encontradas naquele teste. Os próximos N números da linha correspondem aos
pesos W_i (1 <= W_i <= 500) de cada moeda i, para i = 1, ..., N. Todos os valores de entrada são
inteiros. O final da entrada é indicado por uma linha apenas com o número 0.

Saída
Seu programa deve imprimir um único valor inteiro por linha na saída, indicando qual é a menor
diferença possível entre os valores ganhos por Henrico e Frederico em cada teste.
*/

// Ideia (subset sum): se um fica com soma s, o outro fica com total - s, e a diferença é
// total - 2s (com s <= total/2). Basta achar a maior soma alcançável s que não passa da metade.
// Tempo: O(N * total)   Memória: O(total), com total <= 50000

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    while (cin >> n && n != 0) {
        vector<int> w(n);
        int total = 0;
        for (int i = 0; i < n; i++) {
            cin >> w[i];
            total += w[i];
        }

        int metade = total / 2;
        vector<bool> alcanca(metade + 1, false); // alcanca[s]: existe subconjunto com soma s
        alcanca[0] = true;                       // conjunto vazio

        for (int i = 0; i < n; i++)
            // de trás para frente, para cada moeda ser usada no máximo uma vez
            for (int s = metade; s >= w[i]; s--)
                if (alcanca[s - w[i]])
                    alcanca[s] = true;

        int melhor = metade;
        while (!alcanca[melhor])
            melhor--;

        cout << total - 2 * melhor << '\n';
    }
    return 0;
}
