#include <bits/stdc++.h>
using namespace std;
 
int n, m;
vector<int> hasCat;
vector<vector<int>> adj;
int ans = 0;
 
void dfs(int u, int parent, int cats)
{
    if (hasCat[u])
    {
        cats++;
    }
    else
    {
        cats = 0;
    }
 
    if (cats > m)
    {
        return;
    }
 
    bool isLeaf = true;
    for (int v : adj[u])
    {
        if (v == parent)
        {
            continue;
        }
        isLeaf = false;
        dfs(v, u, cats);
    }
 
    if (isLeaf)
    {
        ans++;
    }
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    cin >> n >> m;
 
    hasCat.assign(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        cin >> hasCat[i];
    }
 
    adj.assign(n + 1, {});
    for (int i = 0; i < n - 1; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
 
    dfs(1, 0, 0);
 
    cout << ans << "\n";
    return 0;
}