#include <bits/stdc++.h>
using namespace std;
double Fractional_Knapsack(int wt[], int val[], int n, int W)
{
    double ratio[n];

    vector<pair<double, pair<int, int>>> p(n);
    for (int i = 0; i < n; i++)
    {
        ratio[i] = val[i] / (double)wt[i];
        p[i].first = ratio[i];
        p[i].second.first = wt[i];
        p[i].second.second = val[i];
    }
    sort(p.rbegin(), p.rend());
    double profit = 0;
    for (int i = 0; i < n; i++)
    {
        if (p[i].second.first <= W)
        {
            profit += p[i].second.second;
            W = W - p[i].second.first;
        }
        else
        {
            profit += W * p[i].first;
            W = 0;
            break;
        }
    }
    return profit;
}
int main()
{
    int n;
    cout << "Total items number= ";
    cin >> n;
    int W;
    cout << "Capacity (W)= ";
    cin >> W;

    int wt[n], val[n];
    cout << " weight :";
    for (int i = 0; i < n; i++)
    {
        cin >> wt[i];
    }
    cout << " value :";
    for (int i = 0; i < n; i++)
    {
        cin >> val[i];
    }
    double profit = Fractional_Knapsack(wt, val, n, W);

    cout << "Profit= " << profit << endl;
}
