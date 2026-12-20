#include <bits/stdc++.h>
using namespace std;
 
int dfs(int u, const vector<vector<int>> &adj)
{
    int maxDepth = 0;
    for (int v : adj[u])
    {
        maxDepth = max(maxDepth, dfs(v, adj));
    }
    return 1 + maxDepth;
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    cin >> n;
 
    vector<vector<int>> adj(n + 1);
    vector<int> roots;
 
    for (int i = 1; i <= n; i++)
    {
        int p;
        cin >> p;
        if (p == -1)
        {
            roots.push_back(i);
        }
        else
        {
            adj[p].push_back(i);
        }
    }
 
    int ans = 0;
    for (int r : roots)
    {
        ans = max(ans, dfs(r, adj));
    }
 
    cout << ans << "\n";
    return 0;
}