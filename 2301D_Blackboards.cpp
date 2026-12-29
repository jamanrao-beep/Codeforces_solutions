#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
 
        vector<long long> a(n), b(m);
        int i = 0;
        while (i < n)
        {
            cin >> a[i];
            i++;
        }
 
        int j = 0;
        while (j < m)
        {
            cin >> b[j];
            j++;
        }
 
        sort(a.rbegin(), a.rend());
        sort(b.rbegin(), b.rend());
 
        vector<long long> pa(n + 1, 0), pb(m + 1, 0);
        i = 0;
        while (i < n)
        {
            pa[i + 1] = pa[i] + a[i];
            i++;
        }
        j = 0;
        while (j < m)
        {
            pb[j + 1] = pb[j] + b[j];
            j++;
        }
 
        long long ans = LLONG_MIN;
        int mx = min(n, m);
        int c = 1;
        while (c <= mx)
        {
            if (c < n)
            {
                ans = max(ans, 2 * pa[c] + 2 * pb[c] + a[c]);
            }
            if (c < m)
            {
                ans = max(ans, 2 * pa[c] + 2 * pb[c] + b[c]);
            }
 
            if (c <= n && c <= m)
            {
                ans = max(ans, 2 * pa[c] + 2 * pb[c - 1] + b[c - 1]);
                ans = max(ans, 2 * pa[c - 1] + 2 * pb[c] + a[c - 1]);
            }
            c++;
        }
 
        cout << ans << "\n";
    }
    return 0;
}