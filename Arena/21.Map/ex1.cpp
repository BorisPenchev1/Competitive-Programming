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
        int type, x;
        cin >> type >> x;

        if (type == 1)
        {
            m[x]++;
        }
        else if (type == 2)
        {
            if (m[x] == 0) continue;
            m[x]--;
        }
        else
        {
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