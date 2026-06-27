#include <iostream>
#include <queue>
#include <vector>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, m;
int indegree[MAXN];
vector <int> order;
vector <int> adj[MAXN];

void topo_sort()
{
    queue <int> q;

    for (int i = 1 ; i <= n ; i++)
    {
        if (indegree[i] == 0)
        {
            q.push(i);
        }
    }

    while (!q.empty())
    {
        int node = q.front();
        q.pop();

        order.push_back(node);

        for (int to : adj[node])
        {
            indegree[to]--;

            if (indegree[to] == 0)
            {
                q.push(to);
            }
        }
    }
}

void solve()
{
    topo_sort();

    if (order.size() != n)
    {
        cout << "IMPOSSIBLE" << endl;
        return;
    }

    for (int i : order)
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
        indegree[b]++;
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