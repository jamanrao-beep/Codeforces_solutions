#include <bits/stdc++.h>
using namespace std;
 
int countLeaves(int node, const unordered_map<int, vector<int>> &children)
{
    auto it = children.find(node);
    if (it == children.end())
        return 0; // leaf
 
    int leaf_cnt = 0;
    for (int child : it->second)
    {
        if (children.find(child) == children.end())
        {
            ++leaf_cnt;
        }
    }
    return leaf_cnt;
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    if (!(cin >> n))
        return 0;
 
    unordered_map<int, vector<int>> children;
    unordered_map<int, int> parent;
    parent[1] = 0;
 
    for (int i = 2; i <= n; ++i)
    {
        int p;
        cin >> p;
        parent[i] = p;
        children[p].push_back(i);
    }
 
    // Check every non-leaf node directly (covers the 0-leaf-children root/branch case)
    for (int i = 1; i <= n; ++i)
    {
        if (children.find(i) == children.end())
            continue; // skip leaves
 
        if (countLeaves(i, children) < 3)
        {
            cout << "No\n";
            return 0;
        }
    }
 
    cout << "Yes\n";
    return 0;
}