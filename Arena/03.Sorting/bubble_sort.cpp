#include <bits/stdc++.h>

using namespace std;

int n;
vector <int> v;

void solve()
{
    // on each step the biggest element goes at the end
    for (int i = 0 ; i < n - 1 ; i++) // steps
    {
        for (int j = 1 ; j < n - i ; j++) // as at each step we put one element at the correct place we iterate one step less
        {
            if (v[j] < v[j - 1]) swap(v[j], v[j - 1]); // swap two neighbours if not in correct order
        }

        for (int k : v) cout << k << " "; // current condition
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