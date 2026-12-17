#include <bits/stdc++.h>
using namespace std;
 
long long numberGood(const vector<int> &arr, int n)
{
    map<long long, long long> freq;
    freq[0] = 1;
 
    long long sum = 0;
    long long result = 0;
 
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
        long long diff = sum - (i + 1);
 
        result += freq[diff];
        freq[diff]++;
    }
 
    return result;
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
        string s;
        cin >> n >> s;
 
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            arr[i] = s[i] - '0';
        }
 
        cout << numberGood(arr, n) << "\n";
    }
 
    return 0;
}