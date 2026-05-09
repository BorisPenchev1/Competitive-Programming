#include <iostream>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int rec(int n)
{
    int ans = 1;
    for (int d = 1 ; d < n ; d++)
    {
        if (n % d != 0)
        {
            continue;
        }

        ans += rec(n - d);
    }

    return ans;
}

void solve()
{
    int n;
    cin >> n;

    cout << rec(n) << endl;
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