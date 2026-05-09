#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int l;

void solve()
{
    cin >> l;

    int ans = INT_MAX;
    for (int i = 1 ; i * i <= l ; i++)
    {
        if (l % i == 0)
        {
            if (i * i != l)
            {
                ans = min(ans, i + (l / i));
            }
        }
    }

    cout << ans << endl;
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