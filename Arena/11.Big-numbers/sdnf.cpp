#include <iostream>
#include <algorithm>
#include <utility>
#include <numeric>
#include <cmath>
#include <vector>
#include <string>

#define int long long

using namespace std;

const int MAX = 1e9;

string mul(string& a, int b)
{
    if (b == 0) return "0";

    string res;
    int carry = 0;

    for (int i = 0 ; i < a.size() or carry ; i++)
    {
        int prod = carry;
        if (i < a.size()) prod += (a[i] - '0') * b;

        res.push_back(prod % 10 + '0');
        carry = prod / 10;
    }

    return res;
}

void solve()
{
    int n; 
    cin >> n;

    string res = "1";
    for (int i = 1 ; i <= n ;)
    {
        reverse(res.begin(), res.end());

        long long curr = 1;
        int j = i;
        for (; j <= n && curr < MAX / 2 ; j++) 
        {
            curr *= j;
        }

        res = mul(res, curr);

        reverse(res.begin(), res.end());

        i = j;
    }

    int sum = 0;
    for (char c : res)
    {
        sum += (c - '0');
    }

    cout << sum << endl;
}

void fastIO()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

signed main()
{
    fastIO();
    solve();
}