#include <bits/stdc++.h>
using namespace std;
vector<int> Prim(int V, vector<pair<int, int>> graph[])
{
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
}
int main()
{
    int edges, nodes;
    cout << "number of nodes and edges: ";
    cin >> nodes >> edges;

    vector<pair<int, int>> graph[nodes + 1];
    for (int i = 0; i < edges; i++)

    {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u].push_back({v, w});
        graph[v].push_back({u, w});
    }
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    int src;
    cout << "enter source ";

    cin >> src;
    vector<int> vis(nodes + 1),;
    vector<int>parent(nodes+1);
    vector<pair<int, int>> mst;
    for (int i = 0; i < nodes; i++)

    {
        vis[i] = 0;
    }

    pq.push({0, src});
    parent[src] = -1;
    int sum = 0;
    while (!pq.empty())
    {
        int nextNode = pq.top().second;
        int weight = pq.top().first;
        
        pq.pop();
        if (vis[nextNode] == 1)
            continue;
        vis[nextNode] = 1;
        sum += weight;
        mst.push_back({parent[nextNode], nextNode});

        for (auto it : graph[nextNode])
        {
            int weight = it.second;
            int adjNode = it.first;
            pq.push({weight, adjNode});
            
        }
    }
    for (auto u : mst)
    {
        cout << u.first << " " << u.second << endl;
    }
    cout << endl
         << " minimum sum =" << sum << endl;
}
