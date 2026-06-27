#include <iostream>
#include <vector>

using namespace std;

const int MAXN = 1e6 + 7;

int n, m;
bool vis[MAXN];
vector <int> adj[MAXN];

int start;

void dfs(int node)
{
    if (vis[node]) return;

    cout << node << " ";
    
    vis[node] = true;

    for (int to : adj[node])
    {
        dfs(to);
    }
}

void solve()
{
    dfs(start);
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

    cin >> start;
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