#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

int toNum(char c)
{
    if ('0' <= c and c <= '9') return c - '0';
    return c - 'A' - 10;
}

char toDigit(int n)
{
    if (0 <= n and n <= 9) return n + '0';
    return n - 10 + 'A';
}

string convert_from10(int n, int k)
{
    string res;
    while (n != 0)
    {
        res.push_back(toDigit(n % k));
        n /= k;
    }

    while (res.size() > 1 and res.back() == '0') res.pop_back();

    reverse(res.begin(), res.end());

    return res;
}

void solve()
{
    int n_dec, k;
    cin >> n_dec >> k;
    
    string n = convert_from10(n_dec, k);

    int prod = 1;
    for (char c : n)
    {
        prod *= toNum(c);
    }

    int sum = 0;
    for (char c : n)
    {
        sum += toNum(c);
    }

    cout << prod - sum << endl;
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