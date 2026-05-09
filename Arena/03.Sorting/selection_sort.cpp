#include <bits/stdc++.h>

using namespace std;

int n;
vector <int> v;

void solve()
{
    // on each step we swap the smallest element with the first one which is not in place
    int idx = 0;
    for (int i = 0 ; i < n - 1 ; i++) // steps
    {
        idx = i;
        for (int j = i + 1 ; j < n ; j++) // to the ith element the array is sorted correctly
        {
            if (v[idx] > v[j]) // finding the index of the smallest from the remaining
            {
                idx = j;
            }
        }

        swap(v[idx], v[i]);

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