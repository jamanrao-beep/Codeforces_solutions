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
        string wrd;
        cin >> wrd;
 
        int n = wrd.size();
        if (wrd[n - 1] == 'L')
        {
            cout << -1 << "\n";
            continue;
        }
 
        long long minimum = 1;
        for (int i = n - 1; i >= 0; i--)
        {
            if (wrd[i] == 'L')
            {
                minimum += 1;
            }
            else
            {
                minimum = 2 * minimum + 1;
            }
        }
 
        cout << minimum << "\n";
    }
    return 0;
}