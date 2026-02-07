#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int knapsack(int W, vector<int> &val, vector<int> &wt)
    {
        int n = val.size();
        vector<vector<int>> dp(n, vector<int>(W + 1, -1));
        return Knapsack(wt, val, dp, n - 1, W);
    }

        int Knapsack(vector<int> &wt, vector<int> &v, vector<vector<int>> &dp, int indx, int capacity)
    {
        if (indx == 0)
        {
            if (wt[0] <= capacity)
                return v[0];
            else
                return 0;
        }

        if (dp[indx][capacity] != -1)
            return dp[indx][capacity];

        int notPeak = Knapsack(wt, v, dp, indx - 1, capacity);

        int peak = 0;
        if (wt[indx] <= capacity)
            peak = v[indx] + Knapsack(wt, v, dp, indx - 1, capacity - wt[indx]);

        return dp[indx][capacity] = max(notPeak, peak);
    }
};

int main()
{
    int n;
    cout << "n = ";
    cin >> n;
    int w;
    cout << "W = ";
    cin >> w;

    vector<int> wt(n), val(n);

    cout << "Weights: ";
    for (int i = 0; i < n; i++)
        cin >> wt[i];

    cout << "Values: ";
    for (int i = 0; i < n; i++)
        cin >> val[i];

    Solution obj;
    cout << "Maximum value in Knapsack = " << obj.knapsack(w, val, wt) << endl;
}
