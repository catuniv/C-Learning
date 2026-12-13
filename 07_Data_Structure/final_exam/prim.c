void prim(int start, int n)
{
	for (int i = 0; i < n; i++)
	{
		selected[i] = 0;
		distance[i] = INF;
	}

	distance[start] = 0;

	for (int i = 0; i < n; i++)
	{
		int u = getMinVertex(n);

		selected[u] = 1;

		for (int v = 0; v < n; v++)
		{
			if (!selected[v] && weight[u][v] < distance[v])
				distance[v] = weight[u][v];
		}
	}
}
