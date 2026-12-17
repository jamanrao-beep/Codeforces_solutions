#include <bits/stdc++.h>
using namespace std;
 
int minimumSugar(const vector<long long> &pref, long long sugar, int n)
{
    if (pref[n] < sugar)
    {
        return -1;
    }
 
    auto it = lower_bound(pref.begin() + 1, pref.end(), sugar);
    return static_cast<int>(it - pref.begin());
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int test;
    cin >> test;
    while (test--)
    {
        int n, q;
        cin >> n >> q;
 
        vector<long long> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
 
        sort(a.begin(), a.end(), greater<long long>());
 
        vector<long long> pref(n + 1, 0);
        for (int i = 0; i < n; i++)
        {
            pref[i + 1] = pref[i] + a[i];
        }
 
        while (q--)
        {
            long long sugar;
            cin >> sugar;
            cout << minimumSugar(pref, sugar, n) << "\n";
        }
    }
 
    return 0;
}