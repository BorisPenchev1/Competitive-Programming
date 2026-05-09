#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int unsigned long long

using namespace std;

const int MAXN = 1e6 + 7;

int toNum(char c)
{
    if ('0' <= c and c <= '9') return c - '0';
    return c - 'A' + 10;
}

int convert(int p, string n)
{
    int ans = 0;
    for (char c : n)
    {
        ans = p * ans + toNum(c);
    }

    return ans;
}

void solve()
{
    string n;
    int p;
    cin >> p >> n;

    cout << convert(p, n) << endl;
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