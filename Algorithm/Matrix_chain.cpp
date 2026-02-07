#include <iostream>
using namespace std;
void Print_Optimal_Parens(int s[][100], int i, int j)
{
    if (i == j)
    {
        cout << "A" << i;
    }
    else
    {
        cout << "(";
        Print_Optimal_Parens(s, i, s[i][j]);
        Print_Optimal_Parens(s, s[i][j] + 1, j);
        cout << ")";
    }
}
int LookUp_Chain(int m[][100], int p[], int i, int j, int s[][100])
{
    if (m[i][j] < INT_MAX)
        return m[i][j];
    if (i == j)
        return m[i][j] = 0;
    else
    {
        for (int k = i; k <= j - 1; k++)
        {
            int q = LookUp_Chain(m, p, i, k, s) + LookUp_Chain(m, p, k + 1, j, s) + p[i - 1] * p[k] * p[j];
            if (q < m[i][j])
            {
                m[i][j] = q;
                s[i][j] = k;
            }
        }

        return m[i][j];
    }
}
int Memoized_Matrix_Chain(int p[], int n)
{
    int m[100][100];
    int s[100][100];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            m[i][j] = INT_MAX;
            s[i][j] = 0;
        }
    }

    int res = LookUp_Chain(m, p, 1, n - 1, s);
    Print_Optimal_Parens(s, 1, n - 1);
    return res;
}
int main()
{
    int n;
    cout << "How many Matries  :";
    cin >> n;
    cout << "Enter " << n + 1 << " size Dimension array  :";
    n = n + 1;
    int p[n];
    for (int i = 0; i < n; i++)
    {
        cin >> p[i];
    }
    int res = Memoized_Matrix_Chain(p, n);
    cout << "\n Minimum MUltiplication Cost: " << res << endl;
}