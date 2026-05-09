#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

char toDigit(int n)
{
    if (n < 10) return n + '0';

    return (n - 10) + 'A';
}

string convert(int n, int p)
{
    string s;

    if (n == 0) return "0";

    while (n != 0)
    {
        s.push_back(toDigit(n % p));
        n /= p;
    }

    reverse(s.begin(), s.end());

    return s;
}

void solve()
{
    int x;
    int p;
    cin >> p >> x;  

    cout << convert(x, p) << endl;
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