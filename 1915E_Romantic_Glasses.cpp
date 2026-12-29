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
 
        vector<long long> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
 
        // Track every prefix balance we have seen so far
        set<long long> seen;
        seen.insert(0);
 
        long long balance = 0;
        bool found = false;
 
        for (int i = 0; i < n; i++)
        {
            if (i % 2 == 0)
            {
                balance += a[i];
            }
            else
            {
                balance -= a[i];
            }
 
            // If we've seen this balance before, the subarray in between sums to 0
            if (seen.count(balance))
            {
                found = true;
                break;
            }
 
            seen.insert(balance);
        }
 
        if (found)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }
 
    return 0;
}