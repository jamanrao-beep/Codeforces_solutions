#include <bits/stdc++.h>
using namespace std;
 
int findMinRemoval(const vector<int> &a, int n, int s, int sum)
{
    if (sum < s)
    {
        return -1;
    }
    if (sum == s)
    {
        return 0;
    }
 
    int curSum = 0;
    int left = 0;
    int maxLen = -1;
 
    for (int right = 0; right < n; right++)
    {
        curSum += a[right];
        while (curSum > s && left <= right)
        {
            curSum -= a[left];
            left++;
        }
        if (curSum == s)
        {
            maxLen = max(maxLen, right - left + 1);
        }
    }
 
    return (maxLen == -1) ? -1 : (n - maxLen);
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int test;
    cin >> test;
    while (test--)
    {
        int n, s;
        cin >> n >> s;
 
        vector<int> a(n);
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            sum += a[i];
        }
 
        cout << findMinRemoval(a, n, s, sum) << "\n";
    }
 
    return 0;
}