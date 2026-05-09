#include <bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, Q;
int pref[6][MAXN];

void solve()
{
    for (int q = 1 ; q <= Q ; q++)
    {
        int l, r, c;
        cin >> l >> r >> c;

        cout << pref[c][r] - pref[c][l] << endl;
    }
}

void read()
{
    cin >> n;
    for (int i = 1 ; i <= n ; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;

        for (int col = 1 ; col <= 5 ; col++)
        {
            pref[col][i] = pref[col][i - 1];
        } 

        pref[c][i] += (a * b); 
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