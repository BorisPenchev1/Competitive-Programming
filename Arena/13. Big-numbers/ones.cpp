#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <string>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

string multiply(string a, string b)
{
    string res(a.size() + b.size(), '0');

    for (int i = 0 ; i < a.size() ; i++)
    {
        int carry = 0;
        for (int j = 0 ; j < b.size() or carry ; j++)
        {
            int tmp = (res[i + j] - '0') + carry;
            if (j < b.size()) tmp += ((a[i] - '0') * (b[j] - '0'));

            res[i + j] = ((tmp % 10) + '0');

            carry = tmp / 10;
        }
    }

    while (res.size() > 1 and res.back() == '0') res.pop_back();
    
    reverse(res.begin(), res.end());

    return res;
}

void solve()
{
    int n; 
    cin >> n;

    string a(n, '1');
    string b = a;
    
    string ans = multiply(a, b);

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