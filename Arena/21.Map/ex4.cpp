#include <iostream>
#include <map>
#include <set>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int Q;
map <int, int> m1;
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
        else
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

        if (m2.empty()) 
        {
            cout << -1 << endl;
            continue;
        }

        cout << *(m2.rbegin()->second).begin() << " " << m2.rbegin()->first << '\n';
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