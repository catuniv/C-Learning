void kruskal(Graph* g) 
{
	int edge_accepted = 0;
	int i = 0;
	set_init(g->n);

	qsort(g->edges, g->n, sizeof(Edge), compare);

	while(edge_accepted < g->n-1)
	{
		int u = g->edges[i].u;
		int v = g->edges[i].v;

		if (set_find(u) != set_find(v))
		{
			set_union(u, v);
			edge_accepted++;
		}

		i++;
	}
}
