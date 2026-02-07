#include <bits/stdc++.h>
using namespace std;

int knapsack(int wt[], int v[], int dp[][100], int indx, int capacity)
{
    if (indx == 0)
    {
        if (wt[indx] <= capacity)
            return v[indx];
        else
            return 0;
    }

    if (dp[indx][capacity] != -1)
        return dp[indx][capacity];

    int peak = 0;
    int notPeak = knapsack(wt, v, dp, indx - 1, capacity);

    if (wt[indx] <= capacity)
        peak = v[indx] + knapsack(wt, v, dp, indx - 1, capacity - wt[indx]);

    return dp[indx][capacity] = max(notPeak, peak);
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
    int dp[90][100];
    memset(dp, -1, sizeof(dp));

    int total = knapsack(wt, v, dp, n - 1, w);
    cout << total << endl;
}
