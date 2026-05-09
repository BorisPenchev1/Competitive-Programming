#include <iostream>
#include <algorithm>
#include <set>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int Q;
set <int> s;

void solve()
{
    cin >> Q;

    while (Q--)
    {
        int type, x;
        cin >> type >> x;

        if (type == 1)
        {
            s.insert(x);
        }
        else
        {
            auto y = s.lower_bound(x);  

            if (y == s.end())
            {
                cout << -1 << endl;
                continue;
            }
            
            cout << *y - x << endl;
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