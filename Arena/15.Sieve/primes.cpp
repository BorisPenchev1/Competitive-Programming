#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int long long

using namespace std;

const int MAXN = 1e7 + 7;

int n;
bool is_comp[MAXN];

void sieve()
{
    is_comp[1] = true;

    for (int d = 2 ; d <= n ; d++)
    {
        if (is_comp[d]) continue;
        for (int x = 2 * d ; x <= n ; x += d)
        {
            is_comp[x] = true;
        }
    }
}

void solve()
{
    cin >> n;

    sieve();

    for (int i = 1 ; i < n ; i++)
    {
        if (!is_comp[i])
        {
            cout << i << " ";
        }
    }
    cout << endl;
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