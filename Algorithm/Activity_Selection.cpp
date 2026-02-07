#include <bits/stdc++.h>
using namespace std;
vector<int> Greedy_Activity_Selector(int s[], int f[], int n)
{
    vector<int> A;
    int k = 0;
    A.push_back(0);
    for (int m = 1; m < n; m++)
    {
        if (s[m] >= f[k])
        {
            A.push_back(m);
            k = m;
        }
    }
    return A;
}
int main()
{
    int s[] = {1, 3, 0, 5, 3, 5, 6, 7, 8, 2, 12};
    int f[] = {4, 5, 6, 7, 9, 9, 10, 11, 12, 14, 16};
    int n = 11; // Total event
    vector<int> A;
    A = Greedy_Activity_Selector(s, f, n);
    cout << "Selected activity number : ";
    for (int i = 0; i < A.size(); i++)
    {
        cout << A[i] + 1 << " ";
    }
    cout << endl;
    cout << "Total selected Activity : " << A.size() << endl;
}