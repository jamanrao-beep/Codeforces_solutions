#include <bits/stdc++.h>
using namespace std;
 
int findMaxStrength(vector<int> &strength, int n)
{
    if (n == 2)
    {
        return max(strength[0], strength[1]) - 1;
    }
 
    vector<int> multi;
 
    for (int p = 0; p < n; p++)
    {
        vector<int> ans;
 
        if (p > 0)
        {
            int dummy = strength[0];
            for (int i = 1; i < p; i++)
            {
                dummy = max(dummy, strength[i]) - 1;
            }
            ans.push_back(dummy);
        }
 
        ans.push_back(strength[p]);
 
        if (p < n - 1)
        {
            int dummy = strength[p + 1];
            for (int i = p + 2; i < n; i++)
            {
                dummy = max(dummy, strength[i]) - 1;
            }
            ans.push_back(dummy);
        }
 
        int best = 0;
        if (ans.size() == 2)
        {
            best = max(ans[0], ans[1]) - 1;
        }
        else
        {
            int d1 = max(ans[0], ans[1]) - 1;
            int d3 = max(d1, ans[2]) - 1;
 
            int d2 = max(ans[1], ans[2]) - 1;
            int d4 = max(ans[0], d2) - 1;
 
            best = max(d3, d4);
        }
 
        multi.push_back(best);
    }
 
    int maxi = multi[0];
    for (int i = 1; i < (int)multi.size(); i++)
    {
        maxi = max(maxi, multi[i]);
    }
    return maxi;
}
 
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
        vector<int> strength(n);
        for (int i = 0; i < n; i++)
        {
            cin >> strength[i];
        }
 
        cout << findMaxStrength(strength, n) << "\n";
    }
    return 0;
}