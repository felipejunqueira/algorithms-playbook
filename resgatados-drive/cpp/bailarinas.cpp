#include<bits/stdc++.h>
using namespace std;
#define int long long

vector<int> vec;
int total_inversoes = 0LL; // Renomeado para evitar conflito com std::count

void merg(int left, int mid, int right) {
    int leftEnd = mid - left + 1;
    int rightEnd = right - mid;
    vector<int> leftVec(leftEnd), rightVec(rightEnd);
    int i, j, k = left;

    for(i = 0; i < leftEnd; i++) {
        leftVec[i] = vec[left + i];
    }
    for(j = 0; j < rightEnd; j++) {
        rightVec[j] = vec[mid + 1 + j];
    }

    i = 0; j = 0; k = left;

    while(i < leftEnd and j < rightEnd) {
        // Usar <= garante estabilidade para elementos iguais
        if(leftVec[i] <= rightVec[j]) { 
            vec[k] = leftVec[i];
            i++;
        } else {
            vec[k] = rightVec[j];
            // Se o da esquerda é maior, ele e todos à direita dele (na metade esquerda) formam pares válidos
            total_inversoes += (leftEnd - i); 
            j++;
        }
        k++;
    }
    
    while(i < leftEnd) {
        vec[k] = leftVec[i];
        i++;
        k++;
    }
    while(j < rightEnd) {
        vec[k] = rightVec[j];
        j++;
        k++;
    }   
}

void msort(int i, int j) {
    if(i >= j) return;
    int mid = (i + j) / 2;
    msort(i, mid);
    msort(mid + 1, j); // Corrigido: começa do mid + 1 para não travar em loop
    merg(i, mid, j);
}

void test_case() {
    int n; 
    cin >> n;
    vec.resize(n);
    for(int i = 0; i < n; i++) {
        cin >> vec[i];
    }
    msort(0, n - 1);
    cout << total_inversoes << "\n";
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    test_case();
    return 0;
}
