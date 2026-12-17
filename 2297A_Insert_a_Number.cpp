#include <bits/stdc++.h>
using namespace std;
 
int findCost(vector<int> indi, int a)
{
    int cost = indi[0];
    int maxi = indi[0];
    for (int i = 1; i < a; i++)
    {
        if (indi[i] > maxi)
        {
            maxi = indi[i];
        }
        cost += maxi;
    }
    return cost;
}
 
int maxCost(int arr[], vector<int> indi, int x, int n, int i, int &m)
{
    int best = 0;
 
    for (int k = -1; k <= i; k++)
    {
        int cost = 0;
        for (int l = 0; l <= i; l++)
        {
            cost += indi[l];
        }
 
        int beforeK = 0;
        if (k >= 0)
        {
            beforeK = indi[k];
        }
 
        if (x > beforeK)
        {
            cost += x;
        }
        else
        {
            cost += beforeK;
        }
 
        for (int l = k + 1; l <= i; l++)
        {
            if (x > indi[l])
            {
                cost += (x - indi[l]);
            }
        }
 
        if (k == -1 || cost > best)
        {
            best = cost;
            m = k + 1;
        }
    }
 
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
        int n, x;
        cin >> n >> x;
        int arr[n];
        vector<int> indi(n);
        vector<int> result;
 
        for (int a = 0; a < n; a++)
        {
            cin >> arr[a];
            if (a == 0)
            {
                indi[a] = arr[a];
            }
            else
            {
                if (arr[a] > indi[a - 1])
                {
                    indi[a] = arr[a];
                }
                else
                {
                    indi[a] = indi[a - 1];
                }
            }
        }
 
        int m = 0;
        for (int i = 0; i < n; i++)
        {
            result.push_back(maxCost(arr, indi, x, n, i, m));
        }
 
        for (int i = 0; i < n; i++)
        {
            cout << result[i] << " ";
        }
        cout << "\n";
    }
 
    return 0;
}