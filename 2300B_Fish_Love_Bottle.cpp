#include <bits/stdc++.h>
using namespace std;
 
pair<long long, long long> fishPlay(long long n, long long l1, long long r1, long long m)
{
    long long dum = min(r1, n - 1);
    if (n < l1 + 1 || dum < l1) return {-1, m};
    return {n - l1 - 1, m + l1};
}
 
pair<long long, long long> catPlay(long long m, long long l2, long long r2, long long n)
{
    long long dum = min(r2, m - 1);
    if (m < l2 + 1 || dum < l2) return {-1, n};
    return {m - l2 - 1, n + l2};
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int test;
    cin >> test;
 
    while (test--)
    {
        long long n, m, l1, r1, l2, r2;
        cin >> n >> m >> l1 >> r1 >> l2 >> r2;
 
        pair<long long, long long> f = fishPlay(n, l1, r1, m);
        if (f.first < 0)
        {
            cout << "Cat\n";
            continue;
        }
 
        pair<long long, long long> c = catPlay(f.second, l2, r2, f.first);
        if (c.first < 0)
        {
            cout << "Fish\n";
            continue;
        }
 
        if (l1 == l2)
        {
            long long fsh = n - l1;
            long long catt = m;
            if (fsh > catt)
            {
                cout << "Fish\n";
            }
            else
            {
                cout << "Cat\n";
            }
        }
        else if (l2 > l1)
        {
            cout << "Fish\n";
        }
        else
        {
            cout << "Cat\n";
        }
    }
 
    return 0;
}