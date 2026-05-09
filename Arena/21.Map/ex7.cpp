#include <iostream>
#include <unordered_map>
#include <map>
#include <set>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

int Q;
unordered_map <int, int> m1;
map <int, set <int>> m2;

void solve()
{
    cin >> Q;

    while (Q--)
    {
        int type, x;
        cin >> type >> x;

        if (type == 1)
        {
            m2[m1[x]].erase(x);

            if (m2[m1[x]].empty()) 
            {
                m2.erase(m1[x]);
            }

            m1[x]++;
            m2[m1[x]].insert(x);
        }
        else if (type == 2)
        {
            if (m1.find(x) != m1.end() and m1[x] > 0)
            {
                m2[m1[x]].erase(x);

                if (m2[m1[x]].empty())  
                {
                    m2.erase(m1[x]);
                }

                m1[x]--;

                if (m1[x] != 0) m2[m1[x]].insert(x);
            }
        }
        else
        {
            auto it = m2.find(x);

            if (it == m2.end()) 
            {
                cout << 0 << '\n';
            }
            else cout << it->second.size() << '\n';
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