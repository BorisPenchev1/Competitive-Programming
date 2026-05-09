#include <iostream>
#include <vector>
#include <deque>

using namespace std;

int n, Q;
deque <int> q;

void solve()
{
    int t, num;
    for (int i = 1 ; i <= Q ; i++)
    {
        cin >> t;

        if (t == 1)
        {
            q.pop_front();
        }
        else if (t == 2)
        {
            cin >> num;
            q.push_back(num);
        }
        else
        {
            cin >> num;
            cout << q[num - 1] << endl;
        }
    }
}

void read()
{
    cin >> n >> Q;
    for (int i = 1 ; i <= n ; i++)
    {
        int x; cin >> x;
        q.push_back(x);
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
