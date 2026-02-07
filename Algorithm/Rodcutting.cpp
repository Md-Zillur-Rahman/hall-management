#include <iostream>
using namespace std;
int CutRodAux(int p[], int n, int r[])
{
    if (r[n] >= 0)
        return r[n];
    int q;

    if (n == 0)
        q = 0;
    else
    {
        q = INT_MIN;

        for (int i = 1; i <= n; i++)
        {
            q = max(q, p[i-1] + CutRodAux(p, n - i, r));
            
        }
    }
    r[n] = q;
    return q;
}
int Memoized_CutRod(int p[], int n)
{
    int r[n + 1];
    for (int i = 0; i <= n; i++)
        r[i] = INT_MIN;
    return CutRodAux(p, n, r);
}
int main()
{
    int n;
    cout << "The lenght of rod : ";
    cin >> n;
    int a[n], p[n];
    cout << "Length[]: ";
    for (int i = 1; i <= n; i++)
        cout << i << " ";
    cout << endl;
    cout << "Prices[]: ";
    for (int i = 0; i < n; i++)
        cin >> p[i];

    int maxProfit = Memoized_CutRod(p, n);
    cout << "Maximum Profit: " << maxProfit;
}