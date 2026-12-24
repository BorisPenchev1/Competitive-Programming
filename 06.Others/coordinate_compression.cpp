#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <map>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n;
int a[MAXN];
map <int, int> m;

void solve()
{
    for (int i = 1 ; i <= n ; i++)
    {
        m[a[i]] = 0;
    }
 
    int rank = 1;
    for (auto& [a, b] : m)
    {
        b = rank;
        rank++;
    }

    for (int i = 1 ; i <= n ; i++)
    {
        cout << m[a[i]] << " ";
    }
    cout << endl;
}

void read()
{
    cin >> n;

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> a[i];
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