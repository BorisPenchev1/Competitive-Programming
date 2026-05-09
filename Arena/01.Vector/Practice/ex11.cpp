#include <iostream>
#include <vector>

using namespace std;

int n, Q;
vector <int> v;

void solve()
{
    for (int i = 1 ; i <= Q ; i++)
    {
        int k; cin >> k;
        v.erase(v.begin() + k);
    }
    
    for (int i : v)
    {
        cout << i << " ";
    }
    cout << endl;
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
