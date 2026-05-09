#include <bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

int n;
int Q;
vector <int> pref;

void solve()
{
    for (int q = 1 ; q <= Q ; q++)
    {
        int l, r;
        cin >> l >> r;
        cout << pref[r] - pref[l - 1] << endl;
    }
}

void read()
{
    cin >> n;
    pref.resize(n + 1);

    for (int i = 1 ; i <= n ; i++)
    {
        int x;
        cin >> x;

        pref[i] = pref[i - 1] + x;
    }

    cin >> Q;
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