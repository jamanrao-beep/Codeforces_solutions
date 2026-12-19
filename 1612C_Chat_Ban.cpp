#include <bits/stdc++.h>
using namespace std;
 
long long sumFirst(long long m)
{
    return m * (m + 1) / 2;
}
 
long long totalEmotes(long long mid, long long k)
{
    long long totalMsgs = 2 * k - 1;
    if (mid <= k)
    {
        return sumFirst(mid);
    }
    long long rem = totalMsgs - mid;
    return k * k - sumFirst(rem);
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int test;
    cin >> test;
    while (test--)
    {
        long long k, x;
        cin >> k >> x;
 
        long long maxSpam = 2 * k - 1;
        long long low = 1;
        long long high = maxSpam;
        long long result = maxSpam;
 
        while (low <= high)
        {
            long long mid = low + (high - low) / 2;
            if (totalEmotes(mid, k) >= x)
            {
                result = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
 
        cout << result << "\n";
    }
 
    return 0;
}