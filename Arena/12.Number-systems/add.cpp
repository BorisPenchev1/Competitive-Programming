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

char toDigit(int n)
{
    if (n < 10) return n + '0';

    return (n - 10) + 'A';
}

string add(string a, string b, int p)
{
    int i = a.size() - 1;
    int j = b.size() - 1;

    string res;
    int carry = 0;

    while (i >= 0 or j >= 0 or carry)
    {
        int sum = carry;
        if (i >= 0 and j >= 0) sum += toNum(a[i]) + toNum(b[j]);
        else if (i >= 0 and j < 0) sum += toNum(a[i]);
        else if (i < 0 and j >= 0) sum += toNum(b[j]);

        res.push_back(toDigit(sum % p));
        carry = sum / p;

        i--; 
        j--;
    }

    while (res.size() > 1 and res.back() == '0')   
    {
        res.pop_back();
    }

    reverse(res.begin(), res.end());

    return res;
}

void solve()
{
    int p;
    cin >> p;
    string a, b;
    cin >> a >> b;
    
    string sum = add(a, b, p);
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