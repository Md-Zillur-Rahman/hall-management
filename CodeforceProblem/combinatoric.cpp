#include <bits/stdc++.h>
using namespace std;
long long mod=1000000007;
int combinatoric(int n, vector<int> &dp, int count)
{
    if (n == 0)
    {
        return 1;
    }
    if (n < 0)
        return 0;
    if (dp[n] != -1)
        return dp[n];
    long long ans = 0;
    for (int i = 1; i <= 6; i++)
    {
        ans = ans + combinatoric(n - i, dp, count);
    }
    return dp[n] = ans%mod;
}
int main()
{
    int n;
    cin >> n;
    vector<int> dp(n + 1);
    for (int i = 1; i <= n; i++)
    {
        dp[i] = -1;
    }
    int count = 0;

    cout << combinatoric(n, dp, count);
}