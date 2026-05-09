#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXA = 1e6 + 7;

int n;
vector <int> v;
bool is_comp[MAXA];
int max_div[MAXA];

void sieve()
{
    is_comp[1] = true;

    for (int i = 1 ; i <= MAXA - 6 ; i++)
    {
        if (is_comp[i]) continue;
        max_div[i] = i;

        for (int j = 2 * i ; j <= MAXA - 6 ; j += i)
        {
            max_div[j] = i;
            is_comp[j] = true;
        }
    }
}

void solve()
{
    sieve();

    vector <int> ans;
    for (int i = 1 ; i <= n ; i++)
    {
        ans.push_back(max_div[v[i]]);
    }

    for (int i : ans)
    {
        cout << i << " ";
    }
    cout << endl;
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