#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll n, x, total = 0, count = 0, ans = INT_MAX;
ll mincoin(vector<int> &v, int indx)
{
    if (total == x)
    {
        count=count+1;
        return ans= min(count, ans);
    }

    for (ll i = 0; i < n; i++)
    {
        total += v[i];
        mincoin(v, i);
        total -= v[i];
        mincoin(v, i + 1);
    }
    return ans;
}

int main()
{

    cin >> n >> x;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    // for(ll i=0;<n;i++){
    //     mincoin(v, )
    // }
    mincoin(v, 0);
}