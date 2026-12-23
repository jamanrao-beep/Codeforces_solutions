#include <bits/stdc++.h>
using namespace std;
 
long long findLeaves(
    const vector<vector<int>> &bucket,
    unordered_map<int, long long> &Leaves,
    int cur,
    int parent)
{
    long long leaves = 0;
    int children = 0;
 
    for (int nxt : bucket[cur])
    {
        if (nxt == parent)
        {
            continue;
        }
        children++;
        leaves += findLeaves(bucket, Leaves, nxt, cur);
    }
 
    if (children == 0)
    {
        leaves = 1;
    }
 
    Leaves[cur] = leaves;
    return leaves;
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
        vector<vector<int>> bucket(n + 1);
 
        for (int i = 1; i <= n - 1; i++)
        {
            int u, v;
            cin >> u >> v;
            bucket[u].push_back(v);
            bucket[v].push_back(u);
        }
 
        int q;
        cin >> q;
        unordered_map<int, long long> Leaves;
 
        findLeaves(bucket, Leaves, 1, -1);
 
        while (q--)
        {
            int x, y;
            cin >> x >> y;
 
            cout << Leaves[x] * Leaves[y] << "\n";
        }
    }
 
    return 0;
}