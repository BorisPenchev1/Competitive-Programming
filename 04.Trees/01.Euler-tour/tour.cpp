#include <iostream>

using namespace std;

const int MAXN = 1e6 + 7;

int n;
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

int pref[MAXN];

void prefix()
{
    for (int i = 1 ; i <= n ; i++)
    {
        pref[i] = pref[i - 1] + flat[i];
    }
}

int Q;

void solve()
{
    euler(1, 0);
    flatten();
    prefix();

    while (Q--)
    {
        int x;
        cin >> x;

        cout << pref[out[x]] - pref[in[x] - 1] << endl;
    }
}

void read()
{
    cin >> n >> Q;

    for (int i = 1 ; i < n ; i++)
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