#include <iostream>
#include <map>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int Q;
map <int, int> m;

void solve()
{
    cin >> Q;

    while (Q--)
    {
        int type, y, x;
        cin >> type;

        if (type == 1)
        {
            cin >> x >> y;

            m[x] = y;
        }
        else if (type == 2)
        {
            cin >> x;

            auto it = m.find(x);
            if (it != m.end())
            {
                m.erase(it);
            }
        }
        else
        {
            cin >> x;

            if (m.find(x) == m.end())
            {
                cout << -1 << '\n';
                continue;
            }
            cout << m[x] << '\n';
        }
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
    solve();
}