#include <bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, k;
vector <int> v;

void solve()
{
    int l = 0;
    int cnt = 0;

    for (int r = 0 ; r < n ; r++)
    {
        while (v[r] - v[l] > k) 
        {
            l++;
        }

        cnt += l;
    }

    cout << cnt << endl;
}

void read()
{
    cin >> n >> k;
    v.resize(n + 1);

    for (int i = 0 ; i < n ; i++)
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