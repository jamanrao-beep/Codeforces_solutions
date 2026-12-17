#include <bits/stdc++.h>
using namespace std;
 
pair<int, int> findPos(const vector<int> &arr, const vector<int> &arrNew, int n)
{
    int l = 0, r = n - 1;
 
    while (l < n && arr[l] == arrNew[l])
    {
        l++;
    }
    while (r >= 0 && arr[r] == arrNew[r])
    {
        r--;
    }
 
    while (l > 0 && arrNew[l - 1] <= arrNew[l])
    {
        l--;
    }
    while (r + 1 < n && arrNew[r] <= arrNew[r + 1])
    {
        r++;
    }
 
    return {l + 1, r + 1};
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
 
        vector<int> arr(n), arrNew(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> arrNew[i];
        }
 
        auto [l, r] = findPos(arr, arrNew, n);
        cout << l << " " << r << "\n";
    }
 
    return 0;
}