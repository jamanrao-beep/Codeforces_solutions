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
        string s;
        cin >> s;
 
        vector<char> dummy(s.begin(), s.end());
 
        for (int i = 0; i  < dummy.size()-1; )
        {
            if (dummy[i] == 'R' && dummy[i + 1] == 'R')
            {
                dummy[i + 1] = 'B';
                dummy.erase(dummy.begin() + i);
            }
            else
            {
                i++;
            }
        }
 
        for (int i = 0; i < dummy.size()-1; )
        {
            if ((dummy[i] == 'B' && dummy[i + 1] == 'R') ||
                (dummy[i] == 'R' && dummy[i + 1] == 'B'))
            {
                dummy[i] = 'B';
                dummy.erase(dummy.begin() + i + 1);
                if (i > 0) i--;
            }
            else
            {
                i++;
            }
        }
 
        cout << dummy.size() << "\n";
    }
 
    return 0;
}