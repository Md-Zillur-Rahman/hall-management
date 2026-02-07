#include <bits/stdc++.h>
using namespace std;
#define ll long long int
ll n, k;

ll jump(ll indx, ll n, vector<ll> &v, vector<ll> &dp)
{
    if (indx == n)
        return 0;
    if (dp[indx] != -1)
        return dp[indx];

    ll cost = INT_MAX, ans = INT_MAX;
    for (ll i = 1; i <= k; i++)
    {
        if (indx + i <= n)
        {
            cost = abs(v[indx] - v[indx + i]) + jump(indx + i, n, v, dp);
            ans = min(ans, cost);
        }
        
    }
    return dp[indx] = ans;
}

int main()
{

    cin >> n >> k;
    vector<ll> v(n);
    for (ll i = 0; i < n; i++)
        cin >> v[i];

    vector<ll> dp(n, -1);

    cout << jump(0, n - 1, v, dp);
}