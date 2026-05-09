#include <iostream>
#include <algorithm>
#include <set>
#include <unordered_set>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, Q;
vector <unordered_set <int>> v; 

void solve()
{
    cin >> Q;

    while (Q--)
    {
        int type;
        cin >> type;

        if (type == 1)
        {
            int a, b;
            cin >> a >> b;

            if (v[a].size() > v[b].size()) swap(v[a], v[b]);

            for (auto it : v[a])
            {
                v[b].insert(it);
            }

            v[a].clear();
        }
        else
        {
            int a;
            cin >> a;
            
            cout << v[a].size() << endl;
        }


    }
}

void read()
{
    cin >> n;
    v.resize(n + 1);

    for (int i = 1 ; i <= n ; i++)
    {
        int x;
        cin >> x;

        v[i].insert(x);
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