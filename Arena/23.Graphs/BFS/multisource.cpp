#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <queue>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, m, k;
int dist[MAXN];
vector <int> special;
vector <int> adj[MAXN];

void bfs()
{
    queue <int> q;

    for (int i : special)
    {
        q.push(i);
        dist[i] = 0;
    }

    while (!q.empty())
    {
        int node = q.front();
        q.pop();

        for (int to : adj[node])
        {
            if (dist[to] == -1)
            {
                dist[to] = dist[node] + 1;
                q.push(to);
            }
            else dist[to] = min(dist[to], dist[node] + 1);
        }
    }
}

void solve()
{
    bfs();

    for (int i = 1 ; i <= n ; i++)
    {
        cout << dist[i] << " ";
    }
    cout << endl;
}

void read()
{
    cin >> n >> m >> k;

    for (int i = 1 ; i <= k ; i++)
    {
        int x; 
        cin >> x;

        special.push_back(x);
    }

    for (int i = 1 ; i <= m ; i++)
    {
        int a, b;
        cin >> a >> b;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    for (int i = 1 ; i <= n ; i++)
    {
        dist[i] = -1;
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