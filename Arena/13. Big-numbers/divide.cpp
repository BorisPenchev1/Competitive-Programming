#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <string>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

pair <string, int> divide(string a, int b)
{
    string res(a.size(), '0');
    int carry = 0;

    for (int i = a.size() - 1 ; i >= 0 ; i--)
    {
        carry = carry * 10 + (a[i] - '0');
        
        res[i] = carry / b + '0';
        carry %= b;
    }

    while (res.size() > 1 and res.back() == '0') res.pop_back();

    reverse(res.begin(), res.end());

    return {res, carry};
}

void solve()
{
    string a;
    int b;
    cin >> a >> b;

    reverse(a.begin(), a.end());
    
    pair <string, int> ans = divide(a, b);

    cout << ans.first << " " << ans.second << endl;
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