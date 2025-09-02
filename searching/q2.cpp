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
    int x;
    cin >> x;

    int ind = -1;
    for (int i = 0; i < n; i++)
    {
        if (ans[i] == x)
        {
            ind = i;
            break;
        }
    }
    cout << ind << endl;

    return 0;
}