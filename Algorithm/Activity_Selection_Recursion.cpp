#include <bits/stdc++.h>
using namespace std;
vector<int> Recursive_Activity_Selector(int s[], int f[], int k, int n, vector<int> &A)
{

    int m = k + 1;

    while (m <= n && s[m] < f[k])
    {
        m = m + 1;
    }
    if (m <= n)
    {
        A.push_back(m);
        Recursive_Activity_Selector(s, f, m, n, A);
        return A;
    }

    else
    {
        return {};
    }
}
int main()
{
    int s[] = {1, 3, 0, 5, 3, 5, 6, 7, 8, 2, 12};
    int f[] = {4, 5, 6, 7, 9, 9, 10, 11, 12, 14, 16};
    int n = 11;
    vector<int> A;
    A.push_back(0);
    A = Recursive_Activity_Selector(s, f, 0, n, A);

    cout << "Selected activity number : ";

    for (int i = 0; i < A.size(); i++)
    {
        cout << A[i] + 1 << " ";
    }
    cout << endl;
    cout << "Total selected Activity : " << A.size() << endl;
}