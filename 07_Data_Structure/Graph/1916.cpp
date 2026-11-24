#include<iostream>
#include <vector>
#include <queue>
using namespace std;

const int INF = 1e9;

int main()
{
	int n, m;
	cin >> n >> m;

	vector<pair<int, int>> graph[1001];

	for (int i = 0; i < m; i++)
	{
		int a, b, cost;
		cin >> a >> b >> cost;
		graph[a].push_back({b, cost});
	}

	int start, end;
	cin >> start >> end;

	int dist[1001];

	for (int i = 1; i <= n; i++)
		dist[i] = INF;

	// priority, vector = Save Data, greater = First Small
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
	
	// ex) graph[1] = {{2,5], {3,2}};
	// ex) graph[3] = {{2,1}, {4,4}};
	
	dist[start] = 0;        // dist[1] = 0;
	pq.push({0, start});    // pq.push({0, 1});

	while(!pq.empty())
	{
		int cost = pq.top().first;     // cost = 0;
		int now = pq.top().second;     // now = 1;
		pq.pop();

		// *****
		if (cost > dist[now]) continue;     // 0 > dist[1]=0 X

		for (auto next : graph[now])  // next : graph[1] = (2,5), (3,2)
		{				     // (2,5)        (3,2)
			int nextNode = next.first;   //  2	       3
			int nextCost = cost + next.second;//5         2 

			if (nextCost < dist[nextNode]) // 5 < INF , O
			{
				dist[nextNode] = nextCost; // dist[2] = 5
				pq.push({nextCost, nextNode}); // push(5, 2);
							       
							       
							       // dist[1] = 0;
							       // dist[2] = 5;
							       // dist[3] = INF;
							       // dist[4] = INF;
			}
		}
	}

	cout << dist[end];
}
