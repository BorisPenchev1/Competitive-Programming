#include <iostream>
#include <algorithm>
#include <queue>
#include <deque>


#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int Q;
queue <int> q;
deque <int> d;

void solve()
{
    cin >> Q;

    while (Q--)
    {
        int type;
        cin >> type;

        if (type == 1)
        {
            int x; 
            cin >> x;

            q.push(x);
            
            while (!d.empty() and x > d.back()) d.pop_back();
            d.push_back(x);

            if (d.empty()) 
            {
                cout << -1 << " ";
                continue;
            }

            cout << d.front() << " ";
        }
        else
        {
            if (q.front() == d.front()) d.pop_front();
            q.pop();

            if (d.empty()) 
            {
                cout << -1 << " ";
                continue;
            }
            
            cout << d.front() << " ";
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