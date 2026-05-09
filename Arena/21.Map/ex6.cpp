#include <iostream>
#include <unordered_map>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, k;
int a[MAXN];
unordered_map <int, int> m;

void solve()
{
    int ans = 0;
    for (int i = 1 ; i <= n ; i++)
    {
        auto it = m.find(k - a[i]);
        if (it != m.end()) ans += it->second;
        m[a[i]]++;
    }

    cout << ans << endl;
}

void read()
{
    cin >> n >> k;

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> a[i];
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