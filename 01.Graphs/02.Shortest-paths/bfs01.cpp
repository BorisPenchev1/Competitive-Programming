#include <iostream>
#include <algorithm>
#include <queue>
#include <vector>
#include <deque>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;
const int INF = 1e9;

int n, m;
int dist[MAXN];
int parent[MAXN];
vector <pair <int, int>> adj[MAXN];

void bfs(int source)
{
    deque <pair <int, int>> q;

    dist[source] = 0;
    q.push_back({source, 0});

    while (!q.empty())
    {
        int node = q.front().first;
        q.pop_front();

        for (auto to : adj[node])
        {
            int w = to.second;

            if (dist[node] + w < dist[to.first])
            {
                parent[to.first] = node;
                dist[to.first] = dist[node] + w;

                if (w == 0)
                {
                    parent[to.first] = node;
                    q.push_front(to);
                }
                else
                {
                    parent[to.first] = node;
                    q.push_back(to);
                }
            }
        }
    }
}

void solve()
{
    bfs(1);

    for (int i = 1 ; i <= n ; i++)
    {
        cout << dist[i] << endl;
    }
}

void read()
{
    cin >> n >> m;

    for (int i = 1 ; i <= m ; i++)
    {
        int a, b, w;
        cin >> a >> b >> w;

        adj[a].push_back({b, w});
        adj[b].push_back({a, w});
    }

    for (int i = 1 ; i <= n ; i++)
    {
        dist[i] = INF;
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