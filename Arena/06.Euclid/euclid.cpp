#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int a, b;

int gcd()
{
    while (b != 0)
    {
        a = a % b;
        swap(a, b);
    }

    return a;
}

void solve()
{
    cin >> a >> b;
    cout << gcd(a, b) << endl;
}

void fastIO()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

int main()
{
    fastIO();
    solve();
}