#include <bits/stdc++.h>
using namespace std;
int n, m, count = 0;
vector<int> res;
vector<vector<int>> out;
void subSum(vector<int> &v, int m, int indx)
{
    if (m == 0)
    {

        out.push_back(res);
        return;
    }
    if (indx == n)
    {
        return;
    }
    if (v[indx] <= m)
    {
        res.push_back(v[indx]);
        subSum(v, m - v[indx], indx + 1);
        res.pop_back();
        subSum(v, m, indx + 1);
    }
    else
    {
        subSum(v, m, indx + 1);
    }
}

int main()
{
    cout << " n= ";
    cin >> n;
    cout << " m = ";
    cin >> m;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    subSum(v, m, 0);
    cout << out.size() << endl;
    for (auto u : out)
    {
        for (auto p : u)
        {
            cout << p << " ";
        }
        cout << endl;
    }
}