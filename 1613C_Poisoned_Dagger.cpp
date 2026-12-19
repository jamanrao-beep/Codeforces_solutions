#include <bits/stdc++.h>
using namespace std;
 
long long findMinK(vector<long long> &arr, int n, long long h)
{
    long long low = 1;
    long long high = h;
    long long ans = h;
 
    while (low <= high)
    {
        long long mid = low + (high - low) / 2;
        long long total = mid;
 
        for (int i = 0; i + 1 < n; i++)
        {
            total += min(mid, arr[i + 1] - arr[i]);
            if (total >= h)
            {
                break;
            }
        }
 
        if (total >= h)
        {
            ans = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
 
    return ans;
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
        long long h;
        cin >> n >> h;
        vector<long long> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        cout << findMinK(arr, n, h) << "\n";
    }
 
    return 0;
}