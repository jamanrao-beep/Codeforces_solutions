#include <bits/stdc++.h>
using namespace std;
 
bool sum(int target, const vector<int> &a, const vector<int> &vis)
{
    int n = a.size();
    for (int i = 0; i < n; i++)
    {
        if (vis[i] || a[i] >= target)
        {
            continue;
        }
 
        for (int j = i; j < n; j++)
        {
            if (vis[j])
            {
                continue;
            }
 
            if (a[i] + a[j] == target)
            {
                return true;
            }
        }
    }
    return false;
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
 
        vector<int> vis(n, 0);
        int ans = 0;
 
        bool notdel = true;
        while (notdel)
        {
            notdel = false;
            for (int i = n - 1; i >= 0; i--)
            {
                if (vis[i])
                    continue;
                if (sum(arr[i], arr, vis))
                {
                    vis[i] = 1;
                    ans++;
                    notdel = true;
                }
            }
        }
 
        cout << ans << '\n';
    }
    return 0;
}