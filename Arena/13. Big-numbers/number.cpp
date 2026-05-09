#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <string>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

string mul(string s, int p)
{
    if (p == 0) return "0";

    reverse(s.begin(), s.end());

    string res;
    int carry = 0;
    for (int i = 0 ; i < s.size() or carry ; i++)
    {
        int prod = carry;
        if (i < s.size()) prod += ((s[i] - '0') * p);

        res.push_back(prod % 10 + '0');
        carry = prod / 10;
    }

    while (res.size() > 1 and res.back() == '0') res.pop_back();

    reverse(res.begin(), res.end());

    return res;
}

string add(string a, string b)
{
    string res;
    int carry = 0;

    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());

    int i = 0;
    int j = 0;
    while (i < a.size() or j < b.size() or carry)
    {
        int tmp = carry;
        if (i < a.size()) tmp += a[i] - '0';
        if (j < b.size()) tmp += b[j] - '0';

        res.push_back(tmp % 10 + '0');

        carry = tmp / 10;
        i++;
        j++;
    }

    while (res.size() > 1 and res.back() == '0') res.pop_back();

    reverse(res.begin(), res.end());

    return res;
}

void solve()
{
    string s = "1234512345123451234512345";
    int p = 6;
    
    cin >> s >> p;

    string ans = "0";
    for (int i = 0 ; i < s.size() ; i++)
    {   
        ans = add(ans, to_string(s[i] - '0'));
        if (i < s.size() - 1) ans = mul(ans, p);
    }

    cout << ans << endl;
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