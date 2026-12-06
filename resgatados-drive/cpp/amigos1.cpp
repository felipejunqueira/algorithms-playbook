/*
OBI 2024 - Fase 3
Problema: Amigos

IDEIA PRINCIPAL DO PROBLEMA

Temos dois lados de uma mesa:
- lado superior
- lado inferior

Em cada lado existem N posições.
Cada posição pode ter:
- 1  → significa que há um amigo ali
- 0  → não há amigo

Sabemos que existem exatamente K amigos em cada lado.

O objetivo é calcular o número mínimo de trocas necessárias
para que cada amigo do lado de cima fique alinhado com um
amigo do lado de baixo.

OBSERVAÇÃO FUNDAMENTAL

Nunca vale a pena trocar dois amigos do MESMO lado entre si,
porque isso não muda a posição relativa deles.

Isso significa que:
A ordem dos amigos em cada lado permanece a mesma.

Então podemos usar uma estratégia gulosa:
- Primeiro amigo de cima com primeiro amigo de baixo
- Segundo amigo de cima com segundo amigo de baixo
- ...
- K-ésimo amigo de cima com K-ésimo amigo de baixo

Basta somar as distâncias entre cada par.

Essa solução é O(N), pois percorremos os vetores apenas uma vez.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

  int n, k;

  // n = número de posições em cada lado
  // k = número de amigos em cada lado
  scanf("%d %d", &n, &k);

  /*
    Vamos guardar as posições (índices)
    onde aparecem amigos em cada lado.
  */
  vector<int> posicoesAmigosSuperior;
  vector<int> posicoesAmigosInferior;

  // ================================
  // Lendo o lado superior
  // ================================
  for(int i = 0; i < n; i++) {

    int amigo;
    scanf("%d", &amigo);

    // Se houver amigo (valor 1),
    // guardamos a posição i
    if(amigo == 1)
      posicoesAmigosSuperior.push_back(i);
  }

  // ================================
  // Lendo o lado inferior
  // ================================
  for(int i = 0; i < n; i++) {

    int amigo;
    scanf("%d", &amigo);

    if(amigo == 1)
      posicoesAmigosInferior.push_back(i);
  }

  /*
    Agora temos dois vetores:

    posicoesAmigosSuperior:
      guarda as posições dos amigos de cima

    posicoesAmigosInferior:
      guarda as posições dos amigos de baixo

    Como a ordem foi mantida naturalmente,
    podemos parear diretamente por índice.
  */

  long long int trocas = 0;

  /*
    Para cada amigo (de 0 até k-1),
    somamos a distância entre as posições.

    Distância entre duas posições:
    |posição1 - posição2|

    Usamos abs() para garantir valor positivo.
  */
  for(int i = 0; i < k; i++) {

    trocas += abs(
      posicoesAmigosSuperior[i] - 
      posicoesAmigosInferior[i]
    );
  }

  // Imprime o total mínimo de trocas
  printf("%lld\n", trocas);
}