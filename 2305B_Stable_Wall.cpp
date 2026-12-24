#include <bits/stdc++.h>
using namespace std;
 
bool sortFunc(pair<int, string> &a, pair<int, string> &b)
{
    return a.first < b.first;
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int test;
    cin >> test;
 
    while (test--)
    {
        int layers, width;
        cin >> layers >> width;
 
        vector<pair<int, string>> arr(layers);
 
        for (int i = 0; i < layers; i++)
        {
            string s;
            cin >> s;
            int cnt = 0;
            for (int j = 0; j < s.size(); j++)
            {
                if (s[j] == '#')
                {
                    cnt++;
                }
            }
            arr[i] = {cnt, s};
        }
 
        sort(arr.begin(), arr.end(), sortFunc);
 
        bool check = true;
 
        for (int i = 0; i < layers - 1; i++)
        {
            for (int j = 0; j < width; j++)
            {
                if (arr[i].second[j] == '#' && arr[i + 1].second[j] != '#')
                {
                    check = false;
                    break;
                }
            }
            if (!check)
            {
                break;
            }
        }
 
        if (check)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }
 
    return 0;
}