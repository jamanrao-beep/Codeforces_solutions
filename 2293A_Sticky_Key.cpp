#include <bits/stdc++.h>
using namespace std;
 
int checkPass(string s, int n)
{
    int i = 0;
    int j;
    int len = n + 1;
 
    int max_diff = 0;
    while (i < len)
    {
        j = i;
        while (j < len && s[j] == s[i])
        {
            j++;
        }
        int diff = j - i;
        if (diff > 1)
        {
            max_diff++;
        }
 
        i = j;
    }
    return max_diff;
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
 
        int ans = checkPass(s, n);
        cout << ans << endl;
    }
    return 0;
}