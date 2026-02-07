#include <bits/stdc++.h>
using namespace std;
#define GRAY 0
#define WHITE -1
#define BLACK 1
void Print_Path(vector<int> &G, int s, int v, int parent[])
{
    if (v == s)
    {
        cout << s << " ";
    }
    else if (parent[v] == -1)
    {
        cout << "No path from " << s << "to" << v << "exits";
    }
    else
    {
        Print_Path(G, s, parent[v], parent);
        cout << v << " ";
    }
}
void BFS(vector<int> &G, int s, int edge)
{
    int ver = G.size();
    int color[G.size()], d[G.size()], parent[G.size()];
    for (int u = 0; u < G.size(); u++)
    {
        color[u] = WHITE;
        d[u] = INT_MAX;
        parent[u] = -1;
    }
    vector<int> adj[edge + 1];
    int u, v;
    cout << "Enter edge (u v): ";
    for (int i = 0; i < edge; i++)
    {
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    color[s] = GRAY;
    d[s] = 0;
    queue<int> Q;
    Q.push(s);
    cout << "All reachable node from 0 : ";
    while (!Q.empty())
    {
        int u = Q.front();
        cout << u << " ";
        Q.pop();
        for (auto v : adj[u])
        {
            if (color[v] == WHITE)
            {
                color[v] = GRAY;
                d[v] = d[u] + 1;
                parent[v] = u;
                Q.push(v);
            }
        }
        color[u] = BLACK;
    }
    cout << "\nShortest path from 0 to 1: ";
    Print_Path(G, 0, 7, parent);
}
int main()
{
    int ver, edg;
    cout << "Enter number of vetcies and edges :";
    cin >> ver >> edg;
    vector<int> G(ver);

    for (int i = 0; i < ver; i++)
    {
        G[i] = i;
    }

    BFS(G, 0, edg);
}