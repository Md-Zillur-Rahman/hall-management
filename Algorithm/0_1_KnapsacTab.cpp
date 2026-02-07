// 0/1 knapsack problem using bottom-up approach(Tabulation)
#include <bits/stdc++.h>
using namespace std;

int knapsack(vector<int> &wt, vector<int> &v, int n, int w)
{
    int dp[n + 1][w + 1];
    int peak = 0, notPeak = 0;
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= w; j++)
        {
            if (j == 0 || i == 0)
                dp[i][j] = 0;
            else if (wt[i] <= j)
            {
                peak = v[i] + dp[i][j - wt[i - 1]];
                notPeak = dp[i - 1][j];
                dp[i][j] = max(peak, notPeak);
            }
            else
            {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }
    return dp[n][w];
}

int main()
{
    int n;
    cout << "n= ";
    cin >> n;
    int w;
    cout << "w = ";
    cin >> w;

    cout << " Capacity= " << w << " n = " << n << endl;

    vector<int> wt(n), v(n);
    cout << " weight :";
    for (int i = 1; i < =n; i++)
    {
        cin >> wt[i];
    }
    cout << " value :";
    for (int i = 1; i < =n; i++)
    {
        cin >> v[i];
    }

    int total = knapsack(wt, v, n, w);
    cout << "Maximum profit: " << total << endl;
}
