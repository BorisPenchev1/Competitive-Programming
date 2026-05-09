#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int long long

using namespace std;

const int MAXN = 1e5 + 7;
    
int n, k;
vector <int> v;
int cnt[MAXN];
int p, q;

void mark()
{
    for (int i = 1 ; i <= n ; i++)
    {
        int start = (p - (p % v[i])) + v[i];
        if (p % v[i] == 0) start -= v[i];

        for (int j = start ; j <= q  ; j += v[i])
        {
            cnt[j - p + 1]++;
        }
    }
}

void solve()
{
    mark();

    int ans = 0;
    for (int i = 1 ; i <= q - p + 1 ; i++)
    {
        if (cnt[i] == k)
        {
            ans++;
        }
    }

    cout << ans << endl;

}

void read()
{
    cin >> n >> k;
    v.resize(n + 1);

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> v[i];
    }

    cin >> p >> q;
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