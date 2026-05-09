#include <iostream>

#define int long long

using namespace std;

int a;
int MOD;

int rec(int n)
{
    if (n == 0) return 1;

    if (n % 2 == 0)
    {
        int tmp = rec(n / 2);
        return 1LL * tmp * tmp % MOD;
    }

    return 1LL * rec(n - 1) * a % MOD;
}

void solve()
{
    int n;
    cin >> a >> n >> MOD;
    
    a %= MOD;

    cout << rec(n) << endl;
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