#include <bits/stdc++.h>
using namespace std;
int oddSub(vector<int> &v, int obIndx, vector<int> &dp, int indx, int n)
{
    if (indx == n)
    {
        return 0;
    }
    if (v[obIndx] > v[indx])
    {
        return dp[indx] = 1 + dp[indx + 1];
    }
    else
    {
        return dp[indx] = max(oddSub(v, obIndx-1, dp, indx + 1,n), dp[indx + 1]);
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        vector<int> dp(n);
        for (int i = 0; i < n; i++)
        {
            dp[i] = -1;
        }
        oddSub(v, n - 2, dp, n - 1, n);
    }
}