#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n;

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
    cin >> n;

    int ans = 0;
    for (int i = 1 ; i <= n ; i++)
    {
        int x;
        cin >> x;

        ans = gcd(ans, x);
    }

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