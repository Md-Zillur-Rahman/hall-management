#include <bits/stdc++.h>
using namespace std;
int Lcs_length(string x, string y, int m, int n, int dp[][1000])
{
    if (m == 0 || n == 0)
        return 0;
    if (dp[m][n] != -1)
        return dp[m][n];
    if (x[m - 1] == y[n - 1])
    {
        dp[m][n] = 1 + Lcs_length(x, y, m - 1, n - 1, dp);
    }
    else
    {
        dp[m][n] = max(Lcs_length(x, y, m, n - 1, dp), Lcs_length(x, y, m - 1, n, dp));
    }
    return dp[m][n];
}
void Print_Lcs(string x, string y, int m, int n, int dp[][1000])
{
    if (m == 0 || n == 0)
        return;
    if (x[m - 1] == y[n - 1])
    {
        Print_Lcs(x, y, m - 1, n - 1, dp);
        cout << x[m - 1];
    }
    else if (dp[m - 1][n] > dp[m][n - 1])
    {
        Print_Lcs(x, y, m - 1, n, dp);
    }
    else
        Print_Lcs(x, y, m, n - 1, dp);
}
int main()
{

    string x, y;
    cout << "Enter first string : ";
    cin >> x;
    cout << "Enter second string : ";
    cin >> y;
    int m = x.size(), n = y.size();
    int dp[1000][1000];
    for (int i = 0; i < 1000; i++)
    {
        for (int j = 0; j < 1000; j++)
            dp[i][j] = -1;
    }


    int r = Lcs_length(x, y, m, n, dp);
    cout << "LCS length: " << r << endl;
    cout << "\nLongest Common Subsequence is : ";
    Print_Lcs(x, y, m, n, dp);
    return 0;
}
