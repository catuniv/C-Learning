#include <stdio.h>
#include <stdlib.h>
#define MAX 1000

int parent[MAX];

typedef struct
{
	int u, v, w;
}Edge;

Edge e[MAX];

int find(int x)
{
	while(parent[x] != -1)
		x = parent[x];

	return x;
}

void set_union(int a, int b)
{
	a = find(a);
	b = find(b);

	if (a != b)
		parent[a] = b;
}

int cmp(const vid *a, const void *b)
{
	Edge *x = (Edge*)a;
	Edge *y = (Edge*)b;

	if (x->w < y->w) return -1;
	if (x->w > y->w) return 1;
	return 0;
}



int main()
{
	int V, E;
	scanf("%d %d", &V, &E);

	for (int i = 0; i < V; i++)
		parent[i] = -1;

	for (int i = 0; i < E; i++)
		scanf("%d %d %d", &e[i].u, &e[i].v, &e[i].w);

	qsort(e, E, sizeof(Edge), cmp);

	long long cost = 0;
	int cnt = 0;

	for (int i = 0; i < E && cnt < V - 1; i++)
	{
		int a = find(e[i].u);
		int b = find(e[i].v);

		if (a != b)
		{
			set_union(a, b);
			cost += e[i].w;
			cnt++;
		}
	}
	printf("%lld\n", cost);

	return 0;
}
