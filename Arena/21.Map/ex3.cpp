#include <iostream>
#include <map>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

int n;
int a[MAXN];
int pref[MAXN];
map <int, int> m;

void solve()
{
    m[0] = 1;
    int ans = 0;

    for (int i = 1 ; i <= n ; i++)
    {
        ans += m[pref[i]];
        m[pref[i]]++;
    }

    cout << ans << endl;
}

void read()
{
    cin >> n;

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> a[i];

        pref[i] = pref[i - 1] + a[i];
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
    read();
    solve();
}