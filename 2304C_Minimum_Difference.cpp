#include <bits/stdc++.h>
using namespace std;
 
void solvePairwise(int n, long long s)
{
    long long minSum = n * (n + 1) / 2;
    if (s < minSum)
    {
        cout << -1 << "\n";
        return;
    }
 
    vector<long long> ans(n);
    for (int i = 0; i < n; i++)
    {
        ans[i] = i + 1;
    }
 
    long long rem = s - minSum;
    long long a = rem / n;
    long long extra = rem % n;
 
    for (int i = 0; i < n; i++)
    {
        ans[i] += a;
    }
 
    for (int i = n - 1; i >= n - extra; i--)
    {
        ans[i] += 1;
    }
 
    for (int i = 0; i < n; i++)
    {
        cout << ans[i] << (i + 1 == n ? "\n" : " ");
    }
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
        long long s;
        cin >> n >> s;
 
        solvePairwise(n, s);
    }
    return 0;
}