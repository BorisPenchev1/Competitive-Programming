#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n;
vector <int> v;

void solve()
{
    sort(v.begin(), v.end());

    int start = 1;
    int Max = 0;
    int ans = 0;
    for (int i = 1 ; i <= n ; i++)
    {
        if (i == n or v[i] != v[i + 1])
        {
            if (Max < i - start + 1)
            {
                Max = i - start + 1;
                ans = v[i];
            }
            start = i + 1;
        }
    }

    cout << ans << endl;
}

void read()
{
    cin >> n; v.resize(n + 1);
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

int main()
{
    fastIO();
    read();
    solve();
}