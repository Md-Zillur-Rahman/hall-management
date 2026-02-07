#include <iostream>
using namespace std;
void Print_Optimal_Parens(int s[][100], int i, int j)
{
    if (i == j)
    {
        cout << "A" << i + 1;
    }
    else
    {
        cout << "(";
        Print_Optimal_Parens(s, i, s[i][j]);
        Print_Optimal_Parens(s, s[i][j] + 1, j);
        cout << ")";
    }
}
int Matrix_Chain_Order(int p[], int n)
{
    int m[100][100];
    int s[100][100];

    for (int i = 0; i < n; i++)
        m[i][i] = 0;

    for (int l = 2; l < n; l++)
    {

        for (int i = 0; i < n - l; i++)
        {
            int j = i + l - 1;
            m[i][j] = INT_MAX;
            for (int k = i; k < j; k++)
            {
                int q = m[i][k] + m[k + 1][j] + p[i] * p[k + 1] * p[j + 1];
                if (q < m[i][j])
                {
                    m[i][j] = q;
                    s[i][j] = k;
                }
            }
        }
    }
    cout << " Parenthesization: ";
    Print_Optimal_Parens(s, 0, n - 2);
    return m[0][n - 2];
}
int main()
{
    int n;
    cout << "How many Matries  :";
    cin >> n;
    cout << "Enter " << n + 1 << " Dimensions :";
    n = n + 1;
    int p[n];
    for (int i = 0; i < n; i++)
        cin >> p[i];

    int res = Matrix_Chain_Order(p, n);

    cout << "\n Minimum MUltiplication Cost: " << res << endl;
}