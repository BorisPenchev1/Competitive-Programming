#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <string>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

int toNum(char c)
{
    if ('0' <= c and c <= '9') return c - '0';
    return c - 'A' + 10;
}

int convert_fromP(int p, string n)
{
    int ans = 0;
    for (char c : n)
    {
        ans = p * ans + toNum(c);
    }

    return ans;
}

char toDigit(int n)
{
    if (n < 10) return n + '0';

    return (n - 10) + 'A';
}

string convert_fromTen(int n, int p)
{
    string s;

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

    string a, b, c;

    getline(cin, a, '+');
    getline(cin, b, '=');
    getline(cin, c);
    if (!c.empty() && c.back() == '\r') c.pop_back();

    int Max = 0;
    for (char c : a) Max = max(Max, toNum(c));
    for (char c : b) Max = max(Max, toNum(c));
    for (char c : c) Max = max(Max, toNum(c));

    for (int base = Max + 1 ; base <= 36 ; base++) 
    {
        int av = convert_fromP(base, a);
        int bv = convert_fromP(base, b);
        int zv = convert_fromP(base, c);

        if (av + bv == zv) {
            cout << base << "\n";
            break;
        }
    }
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