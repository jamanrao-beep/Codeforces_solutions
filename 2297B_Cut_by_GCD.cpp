#include <bits/stdc++.h>
using namespace std;
 
int pCnt(int val, int prm)
{
    int cnt = 0;
    while (val % prm == 0)
    {
        cnt++;
        val /= prm;
    }
    return cnt;
}
 
int pwrUp(int base, int expn)
{
    int outp = 1;
    for (int k = 0; k < expn; k++)
    {
        outp *= base;
    }
    return outp;
}
 
int scanRem(int rem, int a, int b, int best)
{
    for (int d = 2; 1LL * d * d <= rem; d++)
    {
        if (rem % d == 0)
        {
            while (rem % d == 0)
            {
                rem /= d;
            }
            int deg = min(pCnt(a, d), pCnt(b, d)) + 1;
            int cand = pwrUp(d, deg);
            if (cand < best)
            {
                best = cand;
            }
        }
    }
    if (rem > 1)
    {
        int deg = min(pCnt(a, rem), pCnt(b, rem)) + 1;
        int cand = pwrUp(rem, deg);
        if (cand < best)
        {
            best = cand;
        }
    }
    return best;
}
 
int cutGcd(int a, int b)
{
    if (a == b)
    {
        return -1;
    }
 
    int shrd = gcd(a, b);
    int leftA = a / shrd;
    int leftB = b / shrd;
    int best = max(a, b);
 
    best = scanRem(leftA, a, b, best);
    best = scanRem(leftB, a, b, best);
 
    return best;
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int test;
    cin >> test;
    while (test--)
    {
        int a, b;
        cin >> a >> b;
        cout << cutGcd(a, b) << "\n";
    }
 
    return 0;
}