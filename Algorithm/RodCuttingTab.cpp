#include <iostream>
using namespace std;

int Bottom_Up_CutRod(int p[], int n)
{
    int r[n + 1];

    r[0] = 0;
    int q;
    for (int j = 1; j <= n; j++)
    {
        q = INT_MIN;
        for (int i = 1; i <= j; i++)
        {
            q = max(q, p[i-1] + r[j - i ]);
        }
        r[j] = q;
    }
    return r[n];
}
int main()
{
    int n;
    cout << "The lenght of rod : ";
    cin >> n;
    int a[n], p[n];
    cout << "Length: ";
    for (int i = 0; i < n; i++)
        cout << i + 1 << " ";
    cout << endl;
    cout << "Prices: ";
    for (int i = 0; i < n; i++)
        cin >> p[i];

    int maxProfit = Bottom_Up_CutRod(p, n);
    cout << "Maximum Profit: " << maxProfit;
}