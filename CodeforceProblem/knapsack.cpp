#include <bits/stdc++.h>
using namespace std;
#define ll long long int
ll knapsack(vector<vector<ll>> &dp, vector<ll> &v, vector<ll> &wt, ll indx, ll w, ll n)
{
    if (w <= 0 || indx == n)
    {
        return 0;
    }
    if (dp[indx][w] != -1)
        return dp[indx][w];
    ll notTake;
    notTake = knapsack(dp, v, wt, indx + 1, w, n);
    ll take = 0;
    if (w >= wt[indx])
        take = v[indx] + knapsack(dp, v, wt, indx + 1, w - wt[indx], n);
    return dp[indx][w] = max(take, notTake);
}
int main()
{
    ll n, w;
    cin >> n >> w;
    vector<vector<ll>> dp(n, vector<ll>(w + 1, -1));
    vector<ll> v(n), wt(n);

    for (ll i = 0; i < n; i++)
    {
        cin >> wt[i] >> v[i];
    }
    cout << knapsack(dp, v, wt, 0, w, n);
}