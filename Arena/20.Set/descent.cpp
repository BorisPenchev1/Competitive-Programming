#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <set>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, m;
vector <int> a;
set <int> s;

void solve()
{
    for (int i = 0 ; i < m ; i++)
    {
        int x, k;
        cin >> x >> k;

        int ans = 0;
        int remaining = k;
        int cur = x;

        while (remaining > 0)
        {
            auto it = s.lower_bound(cur);
            if (it == s.end())
            {
                it = s.begin();
            }

            int v = *it;
            int dist = (v - cur + n) % n;
            ans += remaining * dist;

            int fill = min(remaining, a[v]);
            remaining -= fill;
            a[v] -= fill;

            if (a[v] == 0)
            {
                s.erase(it);
            }       

            cur = v;
        }

        cout << ans << endl;
    }
}

void read()
{
    cin >> n;
    a.resize(n + 1);

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> a[i];
        s.insert(i);
    }

    cin >> m;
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