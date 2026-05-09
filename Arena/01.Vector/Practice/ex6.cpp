#include <iostream>
#include <vector>

using namespace std;

int n, Q;
vector <int> v;

void solve()
{
    int q, x, p;
    for (int i = 1 ; i <= Q ; i++)
    {
        cin >> q;

        if (q == 1)
        {
            v.pop_back();
        }
        else if (q == 2)
        {
            cin >> x;
            v.push_back(x);
        }
        else
        {
            cin >> p;
            cout << v[p] << endl;
        }
    }
}

void read()
{
    cin >> n >> Q;
    v.resize(n + 1);

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> v[i];
    }
}

void fastIO()
{

}

int main() {
    fastIO();
    read();
    solve();
}
