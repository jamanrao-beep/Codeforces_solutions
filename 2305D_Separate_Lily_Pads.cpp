#include <bits/stdc++.h>
using namespace std;
 
long long updatedNumber(long long x)
{
    long long orig = x;
    long long p = 1;
    while (x % 2 == 0)
    {
        p = p * 2;
        x = x / 2;
    }
    return orig + p;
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
 
        map<long long, long long> frogNum;
        set<long long> multiCount;
        long long moves = 0;
        long long maxOrigPad = 0;
 
        for (int i = 0; i < n; i++)
        {
            long long dummy;
            cin >> dummy;
            if (dummy > maxOrigPad)
            {
                maxOrigPad = dummy;
            }
            frogNum[dummy]++;
            if (frogNum[dummy] == 2)
            {
                multiCount.insert(dummy);
            }
        }
 
        while (!multiCount.empty())
        {
            long long ind = *multiCount.begin();
            multiCount.erase(multiCount.begin());
 
            long long currFrogs = frogNum[ind];
            if (currFrogs <= 1)
            {
                continue;
            }
 
            long long extFrogs = currFrogs - 1;
 
            long long temp = ind;
            while (temp % 2 == 0)
            {
                temp = temp / 2;
            }
            bool isPow = (temp == 1);
 
            if (isPow && ind > maxOrigPad && multiCount.empty())
            {
                moves += extFrogs * (extFrogs + 1) / 2;
                frogNum[ind] = 1;
                continue;
            }
 
            long long updatedIndex = updatedNumber(ind);
 
            moves += extFrogs;
            frogNum[ind] = 1;
            frogNum[updatedIndex] += extFrogs;
 
            if (frogNum[updatedIndex] > 1)
            {
                multiCount.insert(updatedIndex);
            }
        }
 
        cout << moves << "\n";
    }
 
    return 0;
}