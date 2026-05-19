#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n;
int min_div[MAXN];
bool is_comp[MAXN];

void sieve()
{
    for (int i = 2 ; i <= MAXN - 7 ; i++)
    {
        if (is_comp[i]) continue;

        for (int j = 2 * i ; j <= MAXN - 7 ; j += i)
        {
            is_comp[j] = true;
            if (min_div[j] == 0) min_div[j] = i;
        }
    }
}

void solve()
{
    cin >> n;
    sieve();

    for (int i = 1 ; i <= n ; i++)
    {
        cout << is_comp[i];

        if (is_comp[i])
        {
            cout << " " << min_div[i];
        }

        cout << endl;
    }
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