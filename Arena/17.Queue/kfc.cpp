#include <iostream>
#include <algorithm>
#include <queue>

#define ll long long

using namespace std;

const int MAXQ = 3e5 + 7;

int Q;
queue <int> q;
bool a[MAXQ];

void solve()
{
    cin >> Q;

    while (Q--)
    {
        int type, x;
        cin >> type >> x;

        if (type == 1)
        {
            q.push(x);

            cout << q.front() << " ";
        }
        else
        {
            a[x] = true;

            while (!q.empty() and a[q.front()])
            {
                q.pop();
            }

            if (q.empty())
            {
                cout << -1 << " ";
                continue;
            }
            cout << q.front() << " ";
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