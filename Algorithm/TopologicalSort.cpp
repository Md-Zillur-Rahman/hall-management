#include <bits/stdc++.h>
using namespace std;
void dfs(int node, vector<int> adj[], vector<int> &visited, stack<int> &st)
{

    visited[node] = true;
    // cout << node << " ";
    for (auto neibour : adj[node])
    {
        if (visited[neibour] != true)
        {
            dfs(neibour, adj, visited, st);
        }
    }
    st.push(node);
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
    }
    stack<int> st;
    vector<int> visited(ver + 1, false);
    // st.push(1);
    for (int i = 0; i < ver; i++)
    {
        if (!visited[i])
            dfs(i, adj, visited, st);
    }
    while (!st.empty())
    {
        cout << st.top() << " ";
        st.pop();
    }
}