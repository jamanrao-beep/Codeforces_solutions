#include <bits/stdc++.h>
using namespace std;
 
int findMinLen(const vector<char> &arr, int n, char c)
{
    if (c == 'g')
    {
        return 0;
    }
 
    vector<int> nextGreen(2 * n, -1);
    int lastGreen = -1;
    for (int i = 2 * n - 1; i >= 0; i--)
    {
        if (arr[i % n] == 'g')
        {
            lastGreen = i;
        }
        nextGreen[i] = lastGreen;
    }
 
    int maxi = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == c && nextGreen[i] != -1)
        {
            maxi = max(maxi, nextGreen[i] - i);
        }
    }
 
    return maxi;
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
        char c;
        cin >> n >> c;
 
        vector<char> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
 
        cout << findMinLen(arr, n, c) << "\n";
    }
 
    return 0;
}