#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int count_divs(int n)
{
    int ans = 0;
    for (int d = 1 ; d * d <= n ; d++)
    {
        if (n % d == 0)
        {
            ans++;
            if (d * d != n) ans++;
        }
    }

    return ans;
}

void solve()
{
    int a;
    cin >> a;

    cout << count_divs(a) << endl;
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