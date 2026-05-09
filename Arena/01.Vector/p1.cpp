#include <bits/stdc++.h>
#define ll long long

using namespace std;

void del (int idx, vector <int>& v)
{
    for (int i = idx + 1 ; i < v.size() ; i++)
    {
        v[i - 1] = v[i]; 
    }

    v.pop_back();
}

void solve()
{
    vector <int> v = {1, 2, 3, 4, 5};

    del(1, v);

    for (const int& i : v)
    {
        cout << i << " ";
    }
    cout << endl;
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