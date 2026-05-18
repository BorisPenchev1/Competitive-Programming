#include <iostream>
#include <algorithm>
#include <queue>
#include <vector>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, m;
bool vis[MAXN];
int parent[MAXN];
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
                q.push(to);
                vis[to] = true;
                parent[to] = node;
            }
        }
    }
}

void solve()
{
    bfs(1);

    vector <int> path;

    int i = n;

    path.push_back(i);
    while (i != 1)
    {
        if (parent[i] == 0)
        {
            cout << "IMPOSSIBLE" << endl;
            return;
        }

        path.push_back(parent[i]);
        i = parent[i];
    }

    reverse(path.begin(), path.end());

    cout << path.size() << endl;
    for (int i : path)
    {
        cout << i << " ";
    }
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