#include <iostream>
#include <vector>
#include <queue>

using namespace std;

const int MAXN = 1e6 + 7;

int n, m;
int s, t;
int dist[MAXN];
bool vis[MAXN];
vector <int> adj[MAXN];

void bfs(int source)
{
    queue <int> q;

    vis[source] = true;
    dist[source] = 0;
    q.push(source);

    while (!q.empty())
    {
        int node = q.front();
        q.pop();

        for (int to : adj[node])
        {
            if (!vis[to])
            {
                dist[to] = dist[node] + 1;
                q.push(to);
                vis[to] = true;
            }
        }
    }
}

void solve()
{
    for (int i = 1 ; i <= n ; i++) dist[i] = -1;

    bfs(s);
    cout << dist[t] << endl;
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
    
    cin >> s >> t;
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