#include <iostream>
using namespace std;
void Lcs_length(string x, string y, int m, int n, char b[][1000], int c[][1000])
{

    for (int i = 0; i <= m; i++)
        c[i][0] = 0;
    for (int j = 0; j <= n; j++)
        c[0][j] = 0;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (x[i - 1] == y[j - 1])
            {
                c[i][j] = c[i - 1][j - 1] + 1;
                b[i][j] = 'D'; // (Diagonal)
            }
            else if (c[i - 1][j] >= c[i][j - 1])
            {
                c[i][j] = c[i - 1][j];
                b[i][j] = 'U'; //  (Up)
            }
            else
            {
                c[i][j] = c[i][j - 1];
                b[i][j] = 'L'; // (Left)
            }
        }
    }
    cout << " LCS length : " << c[m][n];
}
void Print_Lcs(char b[][1000], string x, int i, int j)
{
    if (i == 0 || j == 0)
        return;
    if (b[i][j] == 'D')
    {
        Print_Lcs(b, x, i - 1, j - 1);
        cout << x[i - 1];
    }
    else if (b[i][j] == 'U')
    {
        Print_Lcs(b, x, i - 1, j);
    }
    else
        Print_Lcs(b, x, i, j - 1);
}
int main()
{
    char b[1000][1000];
    int c[1000][1000];
    string x, y;
    cout << "Enter first string : ";
    cin >> x;
    cout << "Enter second string : ";
    cin >> y;
    int m = x.size(), n = y.size();

    Lcs_length(x, y, m, n, b, c);
    cout << "\nLongest Common Subsequence is : ";
    Print_Lcs(b, x, m, n);
    return 0;
}
