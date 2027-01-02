#include <bits/stdc++.h>
using namespace std;
 
void help(int m, queue<int> &q, int count, vector<int> &vis, int limit)
{
    while (!q.empty())
    {
        int size = (int)q.size();
        for (int a = 0; a < size; a++)
        {
            int top = q.front();
            q.pop();
 
            if (top == m)
            {
                cout << count << "\n";
                return;
            }
 
            int nxt1 = 2 * top;
            if (nxt1 < limit && !vis[nxt1])
            {
                vis[nxt1] = 1;
                q.push(nxt1);
            }
 
            int nxt2 = top - 1;
            if (nxt2 > 0 && !vis[nxt2])
            {
                vis[nxt2] = 1;
                q.push(nxt2);
            }
        }
        count++;
    }
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n, m;
    cin >> n >> m;
 
    if (m <= n)
    {
        cout << n - m << "\n";
        return 0;
    }
 
    int limit = 2 * m + 1;
    vector<int> vis(limit, 0);
    queue<int> q;
 
    vis[n] = 1;
    if (2 * n < limit && !vis[2 * n])
    {
        vis[2 * n] = 1;
        q.push(2 * n);
    }
    if (n - 1 > 0 && !vis[n - 1])
    {
        vis[n - 1] = 1;
        q.push(n - 1);
    }
 
    help(m, q, 1, vis, limit);
    return 0;
}