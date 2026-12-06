#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<int> T(N), F(M);
    for (int &x : T) cin >> x;
    for (int &x : F) cin >> x;

    sort(T.begin(), T.end()); // carros menores primeiro

    // (carga_atual, fator)
    priority_queue<
        pair<long long,long long>,
        vector<pair<long long,long long>>,
        greater<>
    > pq;

    // inicialmente todos livres
    for (int j = 0; j < M; j++) {
        pq.push({0, F[j]});
    }

    long long resposta = 0;

    for (int i = 0; i < N; i++) {
        auto [carga, fator] = pq.top();
        pq.pop();

        resposta += carga; // espera do carro

        carga += T[i] * fator; // atualiza carga
        pq.push({carga, fator});
    }

    cout << resposta << "\n";
    return 0;
}