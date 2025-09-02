#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> ans(n);

    for (int i = 0; i < n; i++)
    {
        cin >> ans[i];
    }

    for (int i = 0; i < n; i++)
    {
        if (ans[i] < 0)
        {
            cout << "2" << " ";
        }
        if (ans[i] > 0)
        {
            cout << "1" << " ";
        }
        if (ans[i] == 0)
        {
            cout << "0" << " ";
        }
    }
    return 0;
}