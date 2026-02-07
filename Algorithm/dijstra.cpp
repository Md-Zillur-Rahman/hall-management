#include <bits/stdc++.h>
using namespace std;
vector<int> dijkstra(int V, vector<pair<int, int>> graph[], int s)
{
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    vector<int> dist(V);
    for (int i = 0; i < V; i++)
        dist[i] = INT_MAX;
    dist[s] = 0;
    pq.push({0, s});
    while (!pq.empty())
    {
        int dis = pq.top().first;
        int node = pq.top().second;
        pq.pop();
        for (auto it : graph[node])
        {

            int nextNode = it.first;
            int weight = it.second;

            if (dist[node] + weight < dist[nextNode])
            {
                dist[nextNode] = dist[node] + weight;
                pq.push({dist[nextNode], nextNode});
            }
        }
    }
    return dist;
}
int main()
{
    int edges, nodes;
    cout << "number of nodes and edges: ";
    cin >> nodes >> edges;

    vector<pair<int, int>> graph[nodes];
    for (int i = 0; i < edges; i++)

    {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u].push_back({v, w});
        //graph[v].push_back({u, w});
    }
    int src;
    cout << "Enter src:";
    cin >> src;
    vector<int> distance = dijkstra(nodes, graph, src);

    for (int i = 0; i < nodes; i++)
    {
        cout << "from " << src << "to " << i << " distance is " << distance[i] << endl;
    }
}
