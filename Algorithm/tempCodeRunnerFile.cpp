#include <bits/stdc++.h>
using namespace std;

int knapsack(int wt[], int v[], int dp[][1000], int n, int capacity)
{
    int peak, notPeak;
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j < capacity; j++)
        {
            if (j == 0 || i == 0)
                dp[i][j] = 0;
            else if (wt[i - 1] <= j)
            {
                peak = v[i - 1] + dp[i - 1][j - wt[i - 1]];
                notPeak = dp[i - 1][j];
                dp[i][j] = max(peak, notPeak);
            }
            else if (wt[i] > j)
            {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }
    return dp[n][capacity];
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

    int wt[n], v[n];
    cout << " weight :";
    for (int i = 0; i < n; i++)
    {
        cin >> wt[i];
    }
    cout << " value :";
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    int dp[999][1000];
    memset(dp, -1, sizeof(dp));

    int total = knapsack(wt, v, dp, n, w);
    cout << total << endl;
}
