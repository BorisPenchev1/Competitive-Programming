#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n;
vector <int> v;

void solve()
{
    int pos; // current position
    for (int i = 1 ; i < n ; i++)
    {
        pos = i;
        while (pos > 0 and v[pos] < v[pos - 1]) // inserting it at its place
        {
            swap(v[pos], v[pos - 1]);
            pos--;
        }

        for (int k : v) cout << k << " ";
        cout << endl;

    }
}

void read()
{
    cin >> n;
    v.resize(n);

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

int main()
{
    fastIO();
    read();
    solve();
}