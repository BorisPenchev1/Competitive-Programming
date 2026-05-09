#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int gcd(int a, int b)
{
    while (b != 0)
    {
        a %= b;
        swap(a, b);
    }

    return a;
}

void solve()
{
    int a, b;
    cin >> a >> b;

    ll lcm = (1LL * a * b) / gcd(a, b); 
    ll ans = (1LL * a * b) / lcm;

    cout << ans << endl;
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