#include <iostream>
#include <algorithm>
#include <utility>
#include <numeric>
#include <cmath>
#include <vector>
#include <string>

#define int long long
using namespace std;

string mul(string a, int b)
{
    if (b == 0) return "0";
    string res;
    int carry = 0;
    for (int i = 0; i < (int)a.size() || carry; i++)
    {
        int prod = carry;
        if (i < (int)a.size()) prod += (a[i] - '0') * b;
        res.push_back(prod % 10 + '0');
        carry = prod / 10;
    }
    return res;
}

void solve()
{
    int x, n;
    cin >> x >> n;

    if (n == 1)
    {
        cout << 1;
        return;
    }

    string curr = "1";
    int cnt = 1;

    while (true)
    {
        reverse(curr.begin(), curr.end());
        curr = mul(curr, x);
        reverse(curr.begin(), curr.end());

        int len = curr.size();
        if (cnt + len >= n)
        {
            cout << curr[n - cnt - 1];
            return;
        }
        cnt += len;
    }
}


signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
