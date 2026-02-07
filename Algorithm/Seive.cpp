#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;

    int flag[n + 1];
    for (int i = 2; i <= n; i++)
    {
        flag[i] = 1;
    }
    vector<int> ans;
    for (int i = 2; i <= n; i++)
    {
        if (flag[i])
        {
            ans.push_back(i);
            for (int j = 2 * i; j <= n; j += i)
            {
                flag[j] = 0;
            }
        }
    }
    for (auto &u : ans)
    {
        cout << u << " ";
    }
}