#include <bits/stdc++.h>
using namespace std;
#define ll long long int
long long mod = 1000000007;

ll coin(ll n, vector<ll> &dp, ll count, ll x, vector<ll> &v)
{
    if (x == 0)
    {
        return 1;
    }
    if (x < 0)
        return 0;
    if (dp[x] != -1)
        return dp[x];
    ll ans = 0;
    for (ll i = 0; i < n; i++)
    {
        ans = ans + coin(n, dp, count, x - v[i], v);
    }
    return dp[x] = ans % mod;
}
int main()
{
    ll n, x;
    cin >> n >> x;
    vector <ll> v(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    vector<ll> dp(x + 1);
    for (ll i = 0; i <= x; i++)
    {
        dp[i] = -1;
    }
    ll count = 0;

    cout << coin(n, dp, count, x, v);
}