#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <vector>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n;
vector <int> a;

void solve()
{
    vector <int> pos(n);
    vector <int> v;
    int val = 0;

    for (int i = 1 ; true ; i++)
    {
        if (pos[val] != 0) break;

        v.push_back(val);
        pos[val] = i; 

        val = a[val];
    }

    // for (int i : v) cout << i << " ";
    // cout << pos[val] << endl;

    int cnt1 = pos[val] - 1;
    int cnt2 = v.size() - cnt1;
    int cnt0 = n - cnt1 - cnt2; 

    cout << cnt1 << " " << cnt2 << " " << cnt0 << endl;
}

void read()
{
    cin >> n;
    a.resize(n + 1);

    for (int i = 0 ; i < n ; i++)
    {
        cin >> a[i];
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