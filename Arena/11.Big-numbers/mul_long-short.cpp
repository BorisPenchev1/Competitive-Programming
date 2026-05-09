#include <bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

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
    string a; 
    int b;

    cin >> a >> b;

    reverse(a.begin(), a.end());

    string res = mul(a, b);

    reverse(res.begin(), res.end());

    cout << res << endl;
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