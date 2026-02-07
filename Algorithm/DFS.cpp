#include <bits/stdc++.h>
using namespace std;
int Time = 0;
#define WHITE 1
#define GRAY -1
#define BLACK 0

void dfs_visit(int u, vector<int> &V, vector<int> &color, vector<int> adj[], vector<int> &parent)
{
    Time = Time + 1;
    int u_d = Time;
    cout << u << " ";
    color[u] = GRAY;
    for (auto v : adj[u])
    {
        if (color[v] == WHITE)
        {
            parent[v] = u;
            dfs_visit(v, V, color, adj, parent);
        }
    }
    Time = Time + 1;
    int u_f = Time;
    color[u] = BLACK;
}
int main()
{
    int ver, edg;
    cout << "Enter number of vetcies and edges :";
    cin >> ver >> edg;
    vector<int> adj[ver + 1], V(ver), parent(ver), color(ver);

    cout << "Enter edge (u v): ";

    for (int i = 0; i < edg; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for (int i = 0; i < ver; i++)
    {
        V[i] = i;
        color[i] = WHITE;
        parent[i] = -1;
    }
    cout << "All reachable node from 0 : ";

    dfs_visit(0, V, color, adj, parent);
}