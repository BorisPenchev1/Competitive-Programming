#include <iostream>
#include <vector>

using namespace std;

const int MAXN = 1e6 + 7;

int n, m;
bool vis[MAXN];
vector <int> adj[MAXN];

void bfs(int source)
{
    queue <int> q;

    vis[source] = true;
    q.push(source);

    while (!q.empty())
    {
        int node = q.front();
        q.pop();

        for (int to : adj[node])
        {
            if (!vis[to])
            {
                cout << to << endl;
                q.push(to);
                vis[to] = true;
            }
        }
    }
}

void solve()
{
    bfs(1);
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