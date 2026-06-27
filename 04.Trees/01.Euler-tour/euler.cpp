#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <vector>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, m;
int a[MAXN];
vector <int> adj[MAXN];

int timer;
int in[MAXN];
int out[MAXN];
int flat[MAXN];

void euler(int node, int par)
{   
    in[node] = ++timer;

    for (int to : adj[node])
    {
        if (to != par)
        {
            euler(to, node);
        }
    }

    out[node] = timer;
}

void flatten()
{
    for (int i = 1 ; i <= n ; i++)
    {
        flat[in[i]] = a[i];
    }
}

void solve()
{
    euler(1, 0);
    flatten();
}

void read()
{
    cin >> n >> m;

    for (int i = 1 ; i <= m ; i++)
    {
        int a, b;
        cin >> a >> b;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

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