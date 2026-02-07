#include <bits/stdc++.h>
using namespace std;
vector<pair<int, int>> spanTree;
void dfs(int node, vector<int> adj[], vector<int> &visited)
{

    visited[node] = true;

    for (auto neibour : adj[node])
    {
        if (visited[neibour] != true)
        {
            spanTree.push_back({node, neibour});
            dfs(neibour, adj, visited);
        }
    }
}
int main()
{
    int ver, edg;
    cout << "Enter number of vetcies and edges :";
    cin >> ver >> edg;
    vector<int> adj[ver + 1];
    cout << "Enter edge (u v): ";
    for (int i = 0; i < edg; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int> visited(ver + 1, false);
    dfs(1, adj, visited);
    for(auto u:spanTree)
    {
        cout<<u.first<<" "<<u.second<<endl;;
    }
}