/*
Problema: Hotel Nlogônia (OBI 2024 - Fase 3)

Esta é mais uma solução usando:

- Prefix Sum (soma prefixo)
- Two Pointers (janela deslizante)
- multiset para manter o maior bloco de tamanho d

OBJETIVO

Encontrar o maior intervalo [i, j]
tal que:

(soma total do intervalo)
-
(maior subintervalo de tamanho d dentro dele)
<= w

Ou seja:

sum(i, j) - maior_bloco_d <= w

Se o intervalo tem tamanho <= d,
ele sempre é válido.

COMPLEXIDADE

Cada elemento entra e sai do multiset no máximo uma vez.
Cada operação no multiset custa O(log N).

Total: O(N log N)
*/

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 200100;
const ll inf = 1e18;

ll v[N];    // valores dos dias
ll pre[N];  // soma prefixo

/*
Função que retorna a soma do intervalo [l, r]
usando soma prefixo.
*/
ll sum(int l,int r){
    return pre[r] - pre[l-1];
}

int32_t main(){

    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n,d;
    ll w;

    cin >> n >> d >> w;

    /*
    Leitura dos valores
    e construção da soma prefixo.
    */
    for(int i=1;i<=n;i++){
        cin >> v[i];
        pre[i] = pre[i-1] + v[i];
    }

    /*
    Valores sentinela para evitar problemas
    ao avançar além de n.
    */
    v[n+1] = inf;
    pre[n+1] = 2*inf;

    int ans = min(d, n);

    /*
    Multiset S:
    guarda todas as somas de blocos
    de tamanho d dentro da janela atual.

    O maior elemento está em *S.rbegin()
    */
    multiset<ll> S;

    // Inserimos o primeiro bloco [1, d]
    S.insert(sum(1,d));

    /*
    Two Pointers:

    i = início da janela
    j = fim da janela (exclusivo)
    */
    for(int i=1, j=d; i + d - 1 <= n; i++){

        /*
        Enquanto o intervalo for válido,
        tentamos expandir j.
        */
        while(sum(i,j) - *S.rbegin() <= w){

            j++;

            if(j <= n)
                S.insert(sum(j-d+1,j));
        }

        /*
        Quando sai do while,
        o maior intervalo válido é [i, j)
        (j já passou do limite).
        */
        ans = max(ans,j-i);

        /*
        Agora vamos avançar i.

        Precisamos remover do multiset
        o bloco que começa em i,
        ou seja, [i, i+d-1].
        */
        S.erase(S.find(sum(i,i + d - 1)));
    }

    cout << ans << endl;

    return 0;
}

/*
EXEMPLOS

Entrada:
5 3 5
4 10 10 10 1

Saída:
5

Entrada:
7 3 4
4 10 10 10 1 1 1

Saída:
6
*/