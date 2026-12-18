#include <bits/stdc++.h>
using namespace std;
 
long long maxStep(const vector<int> &prefMax, const vector<long long> &pref, int timurLegHeight)
{
    int idx = upper_bound(prefMax.begin(), prefMax.end(), timurLegHeight) - prefMax.begin();
    return pref[idx];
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
 
        vector<int> prefMax(n);
        vector<long long> pref(n + 1, 0);
 
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            pref[i + 1] = pref[i] + x;
            if (i == 0)
            {
                prefMax[i] = x;
            }
            else
            {
                prefMax[i] = max(prefMax[i - 1], x);
            }
        }
 
        while (q--)
        {
            int timurLegHeight;
            cin >> timurLegHeight;
            cout << maxStep(prefMax, pref, timurLegHeight) << " ";
        }
        cout << "\n";
    }
 
    return 0;
}