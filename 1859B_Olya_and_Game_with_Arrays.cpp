#include <bits/stdc++.h>
using namespace std;
 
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
 
        long long global_min1 = LLONG_MAX;
        long long global_min2 = LLONG_MAX;
        long long sum_min2 = 0;
 
        for (int i = 0; i < n; i++)
        {
            int m;
            cin >> m;
 
            long long min1 = LLONG_MAX;
            long long min2 = LLONG_MAX;
 
            for (int j = 0; j < m; j++)
            {
                long long x;
                cin >> x;
 
                if (x < min1)
                {
                    min2 = min1;
                    min1 = x;
                }
                else if (x < min2)
                {
                    min2 = x;
                }
            }
 
            global_min1 = min(global_min1, min1);
            global_min2 = min(global_min2, min2);
            sum_min2 += min2;
        }
        long long ans = sum_min2 - global_min2 + global_min1;
        cout << ans << "\n";
    }
 
    return 0;
}