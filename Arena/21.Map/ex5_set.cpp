#include <iostream>
#include <unordered_set>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

struct Hash
{
    size_t operator() (int x) const
    {
        return x * 1LL * 123456789123456789;
    }
};

int Q;
unordered_set <int, Hash> s;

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
        else if (type == 2)
        {
            s.erase(x);
        }
        else
        {
            if (s.find(x) != s.end()) 
            {
                cout << "YES" << endl;
            }
            else cout << "NO" << endl;
        }
    }
}

void fastIO()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

signed main()
{
    fastIO();
    solve();
}