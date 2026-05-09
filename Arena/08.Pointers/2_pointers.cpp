#include <bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, k;
vector <int> v;

void solve()
{
    int ans = 0;
    int sum = 0;
    int r = 0;
    for (int l = 1 ; l <= n ; l++)
    {
        while (r < n and sum + v[r + 1] <= k)
        {
            sum += v[++r];
        }

        ans = max(ans, sum);

        if (l <= r) sum -= v[l];
        else r++;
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