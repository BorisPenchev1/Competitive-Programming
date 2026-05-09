#include <bits/stdc++.h>

using namespace std;

int n;
vector <int> ans;
vector <pair <pair <int, int>, int>> b;

bool cmp(pair <pair <int, int>, int> a, pair <pair <int, int>, int> b)
{
    if (a.first.first != b.first.first) return a.first.first < b.first.first;
    return a.first.second < b.first.second;
}

void solve()
{
    sort (b.begin(), b.end(), cmp);

    for (int i = 1 ; i <= n ; i++) b[i].second = i;

    // for (pair <pair <int, int>, int> i : b)
    // {
    //     cout << i.first.first << " " << i.first.second << " " << i.second << endl;
    // }
    // cout << endl;

    for (int i = 0 ; i < n ; i++)
    {
        ans[b[i].first.second] = b[i].second + 1;
    }
    
    for (int i : ans) cout << i << " ";
    cout << endl;
}

void read()
{
    cin >> n;
    ans.resize(n); b.resize(n);
    for (int i = 0 ; i < n ; i++)
    {
        int x; cin >> x;
        b[i].first.first = x;
        b[i].first.second = i;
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