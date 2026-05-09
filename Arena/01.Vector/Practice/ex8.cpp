#include <iostream>
#include <vector>
#include <deque>

using namespace std;

int n, Q;
deque <int> v;

void solve()

{
    int t, num;
    for (int i = 1 ; i <= Q ; i++)
    {
        cin >> t;

        if (t == 1)
        {
            v.pop_front();
        }
        else 
        {
            cin >> num;
            cout << v[num - 1] << endl;
        }
    }
}

void read()
{
    cin >> n >> Q;
    for (int i = 1 ; i <= n ; i++)
    {
        int x; cin >> x;
        v.push_back(x);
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
