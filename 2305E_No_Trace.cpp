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
 
        map<pair<int, long long>, long long> mpp;
        int S_count = 0;
        long long change = 0;
        long long ans = 0;
 
        mpp[{0, 0}] = 1;
 
        for (int i = 0; i < n; i++)
        {
            char ch;
            cin >> ch;
 
            if (ch == 'S')
            {
                S_count = 1 - S_count;
            }
            else
            {
                long long x;
                cin >> x;
                if (S_count == 0)
                {
                    change += x;
                }
                else
                {
                    change -= x;
                }
            }
 
            ans += mpp[{S_count, change}];
            mpp[{S_count, change}]++;
        }
 
        cout << ans << "\n";
    }
 
    return 0;
}