#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, m;
vector <pair <int, int>> v;

void solve()
{
    sort (v.begin(), v.end());

    // for (auto i : v)
    // {
    //     cout << i.first << " " << i.second << endl;
    // }

    int sum = 0;
    for (int i = 0 ; i < n + m ; i++)
    {
        sum += v[i].second;
        if (i == n + m - 1 or v[i].first != v[i + 1].first)
        {
            for (int j = 1 ; j <= sum ; j++) cout << v[i].first << " ";
            sum = 0;
        }
    }
}

void read()
{
    cin >> n >> m;
    for (int i = 1 ; i <= n ; i++)
    {
        int x; cin >> x;
        v.push_back({x, 1});
    }

    for (int i = 1 ; i <= m ; i++)
    {
        int x; cin >> x;
        v.push_back({x, -1});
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