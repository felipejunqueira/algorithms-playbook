#include <iostream>
#include <vector>

using namespace std;

int main() {
    int N;
    cin >> N;

    vector<int> arranjo(N);

    for (int i = 0; i < N; i++) {
        cin >> arranjo[i];
    }

    // esquerda -> direita
    int last_zero = -100000;

    for (int i = 0; i < N; i++) {
        if (arranjo[i] == 0) {
            last_zero = i;
        } else {
            arranjo[i] = i - last_zero;
        }
    }

    // direita -> esquerda
    last_zero = 100000;

    for (int i = N - 1; i >= 0; i--) {
        if (arranjo[i] == 0) {
            last_zero = i;
        } else {
            int dist = last_zero - i;

            if (dist < arranjo[i]) {
                arranjo[i] = dist;
            }
        }

        if (arranjo[i] > 9) {
            arranjo[i] = 9;
        }
    }

    for (int i = 0; i < N; i++) {
        cout << arranjo[i] << " ";
    }

    cout << endl;

    return 0;
}