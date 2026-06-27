#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;
const int INF = 1e9;

int n, m;
int dist[MAXN];
vector <pair <int, int>> adj[MAXN];

int source, target;

void dijkstra()
{
    dist[source] = 0;

    priority_queue <pair <int, int>, vector <pair <int, int>>, greater<pair <int, int>>()> pq;
    pq.push({source, 0});


    while (!pq.empty())
    {
        auto node = pq.top();
        pq.pop();

        if (node.second > dist[node.first])
        {
            continue;
        }

        for (auto to : adj[node.second])
        {
            if (dist[to.first] > to.second + dist[node.first])
            {
                dist[to.first] = to.second + dist[node.first];
                pq.push({to.first, to.second});
            }
        }
    }
}

void solve()
{
    dijkstra();
    cout << dist[target] << endl;
}

void read()
{
    cin >> n >> m;

    for (int i = 1 ; i <= m ; i++)
    {
        int a, b, x;
        cin >> a >> b >> x;

        adj[a].push_back({b, x});
        adj[n].push_back({a, x});
    }

    cin >> source >> target;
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