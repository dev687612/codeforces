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
    long long sum = 0;

    for (auto it : ans)
    {
        sum += it;
    }
    cout << abs(sum);
    return 0;
}