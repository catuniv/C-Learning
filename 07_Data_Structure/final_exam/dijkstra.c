void dijkstra(int start, int n)
{
	for (int i = 0; i < n; i++)
	{
		distance[i] = INF;
		selected[i] = 0;
	}

distance[start] = 0;

for (int i = 0; i < n; i++)
{
	int u = getMinVertex(n);

	if (u == -1 || distance[u] == INF)
		break;

	seleceted[u] = 1;

	for (int v = 0; v < n; v++)
	{
		if (!selected[v] && weight[u][v] != INF)
		{
			if (distance[u] + weight[u][v] < distance[v])
				distance[v] = weight[u] + distance[u][v];
			}
		}
	}
}
