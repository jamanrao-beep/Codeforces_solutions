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
        int a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;
        int t = k;
        int currentRing = 0;
        while (k)
        {
            if (k == t)
            {
                currentRing = a;
            }
            else
            {
                currentRing = currentRing + d;
            }
            if (currentRing >= l && currentRing <= r)
            {
                currentRing = r + 1;
            }
            k--;
        }
        cout << currentRing << "\n";
    }
 
    return 0;
}