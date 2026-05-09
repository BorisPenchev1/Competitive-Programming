#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, k;
vector <int> a;
vector <int> v;

void print()
{
    for (int i : v) cout << i << " ";
    cout << endl;
}

void rec(int curr, int start)
{
    if (curr == k)
    {
        print();
        return;
    }

    for (int i = start ; i < n ; i++)
    {
        v[curr] = a[i];
        rec(curr + 1, i + 1);
    }
}

void solve()
{
    sort(a.begin(), a.end());
    rec(0, 0);
}

void read()
{
    cin >> n >> k;
    a.resize(n);
    v.resize(k);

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