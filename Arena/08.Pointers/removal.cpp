#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, k;
int S;
vector <int> v;

void solve()
{
    int r = 0;
    int sum = 0;
    int ans = -1;
    for (int l = 1 ; l <= n ; l++)
    {
        while (r < n and sum + v[r + 1] <= S - k)
        {
            sum += v[++r];
        }

        if (sum == S - k)
        {
            ans = max(r - l + 1, ans);
        }

        if (l <= r) sum -= v[l];
        else r++;
    }

    if (ans == -1)
    {
        cout << ans << endl; 
        return;
    }
    cout << n - ans << endl;
}

void read()
{
    cin >> n >> k;
    v.resize(n + 1);

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> v[i];
        S += v[i];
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