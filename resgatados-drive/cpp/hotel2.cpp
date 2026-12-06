/*
Problema: Hotel Nlogônia (OBI 2024 - Fase 3)

Esta é outra solução para o mesmo problema,
mas agora usando uma estrutura chamada "Max Queue"
(fila que consegue manter o maior elemento da janela).

IDEIA DO PROBLEMA (resumo)

Queremos o maior intervalo [ini, fim] tal que:

soma_total_do_intervalo
menos
maior_subintervalo_de_tamanho_d_dentro_dele
seja menor ou igual a p.

Ou seja:

(sp[fim] - sp[ini - 1]) - maior_bloco_d <= p

Onde:
- sp[i] é a soma prefixo até i
- maior_bloco_d é a maior soma de um intervalo de tamanho d
  dentro da janela atual

Aqui usamos:
- Prefix Sum
- Two Pointers
- Uma fila especial que mantém o máximo em O(1)
*/

#include<bits/stdc++.h>
using namespace std;

const int MAXN = 2000010;

int n, d;
long long int p;        // limite permitido
long long int sp[MAXN]; // soma prefixo

/*
Estrutura MaxQueue

Ela mantém os valores inseridos de forma que:
- O maior elemento esteja sempre na frente
- Inserção e remoção sejam O(1) amortizado

Usa um deque (fila dupla).
*/
struct maxqueue
{
	int ini = 1, fim = 0;

	// pair:
	// first  = valor
	// second = posição lógica (ordem de inserção)
	deque<pair<long long int, int> > mq;

	// Insere novo valor na fila
	void insert(long long int val)
	{
		fim++;

		/*
		Enquanto o último valor da fila for
		menor ou igual ao novo valor,
		removemos ele.

		Isso garante que os valores fiquem
		em ordem decrescente.
		*/
		while(!mq.empty() && mq.back().first <= val)
			mq.pop_back();

		mq.push_back({val, fim});
	}

	// Remove o elemento mais antigo da janela
	void erase()
	{
		/*
		Se o elemento da frente corresponde
		à posição que está saindo da janela,
		removemos ele.
		*/
		if(mq.front().second == ini)
			mq.pop_front();

		ini++;
	}

	// Retorna o maior valor da janela
	long long int max()
	{
		if(mq.empty())
			return 0;

		return mq.front().first;
	}
};

maxqueue mq;

int main ()
{
	scanf("%d %d %lld", &n, &d, &p);

	/*
	Construção das somas prefixo.

	sp[i] = soma dos primeiros i elementos.
	*/
	for(int i = 1, a; i <= n; i++)
	{
		scanf("%d", &a);
		sp[i] = sp[i - 1] + a;
	}

	/*
	Two Pointers:

	ini = início da janela
	fim = fim da janela
	*/
	int ini = 1, fim = d;
	int ans = d;

	/*
	Inserimos o primeiro bloco de tamanho d.
	sp[fim] - sp[fim - d]
	Como fim = d, isso vira sp[d] - sp[0].
	*/
	mq.insert(sp[fim]);

	while(fim <= n)
	{
		/*
		Soma total do intervalo:
		sp[fim] - sp[ini - 1]

		Subtraímos o maior bloco de tamanho d:
		mq.max()

		Se ultrapassar p, precisamos encolher a janela.
		*/
		if(sp[fim] - sp[ini - 1] - mq.max() > p)
		{
			ini++;
			mq.erase();
		}
		else
		{
			// Intervalo válido, atualizamos resposta
			ans = max(ans, fim - ini + 1);

			fim++;

			/*
			Inserimos o novo bloco de tamanho d
			que termina em fim.
			*/
			mq.insert(sp[fim] - sp[fim - d]);
		}
	}

	printf("%d\n", ans);
}