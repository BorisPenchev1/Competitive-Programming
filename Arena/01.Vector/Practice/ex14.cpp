#include <iostream>
#include <vector>

using namespace std;

int n;
vector <int> v;
vector <int> evens;

void solve()
{
    for (int i = 1 ; i <= n ; i++)
    {
        if (v[i] % 2 == 0)
        {
            evens.push_back(v[i]);
        }
    }

    int idx = evens.size() / 2 - 1;
    if (evens.size() % 2 == 1) idx++;

    cout << evens[idx] << endl;
}

void read()
{
    cin >> n;
    v.resize(n + 1);

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> v[i];
    }
}

int main() 
{
    read();
    solve();
}
