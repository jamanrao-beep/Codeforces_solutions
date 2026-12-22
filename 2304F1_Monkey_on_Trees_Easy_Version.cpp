#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int test;
    cin >> test;
    while (test--)
    {
        int n;
        cin >> n;
        vector<long long> x(n), h(n), v(n);
 
        for (int i = 0; i < n; i++)
        {
            cin >> x[i] >> h[i];
            v[i] = x[i] + h[i];
        }
 
        long long target = v[n - 1];
        long long cur = v[0];
        int rest = 0;
 
        if (cur >= target)
        {
            cout << 0 << "\n";
            continue;
        }
 
        for (int i = 1; i < n; i++)
        {
            if (cur >= target)
            {
                break;
            }
            if (v[i] == cur + 1)
            {
                cur++;
                rest++;
            }
        }
 
        if (cur >= target)
        {
            cout << rest << "\n";
        }
        else
        {
            cout << -1 << "\n";
        }
    }
    return 0;
}