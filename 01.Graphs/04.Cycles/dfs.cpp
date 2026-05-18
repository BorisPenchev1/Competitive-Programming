#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <vector>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, m;
int color[MAXN];
int parent[MAXN];
vector <int> adj[MAXN];
int cycleStart = -1, cycleEnd;

bool dfs(int node)
{
    color[node] = 1;

    for (int to : adj[node])
    {
        if (color[to] == 0)
        {
            parent[to] = node;
            if (dfs(to))
            {
                return true;
            }
        }
        else if (color[to] == 1)
        {
            cycleStart = to;
            cycleEnd = node;
            return true;
        }
    }

    color[node] = 2;
    return false;
}

void solve()
{
    for (int i = 1 ; i <= n ; i++)
    {
        if (color[i] == 0 and dfs(i))
        {
            break;
        }
    }

    if (cycleStart == -1)
    {
        cout << "IMPOSSIBLE" << endl;
        return;
    }

    vector <int> cycle;

    cycle.push_back(cycleStart);
    for (int i = cycleEnd ; i != cycleStart ; i = parent[i])
    {
        cycle.push_back(i);
    }
    cycle.push_back(cycleStart);

    reverse(cycle.begin(), cycle.end());

    cout << cycle.size() << endl;
    for (int i : cycle)
    {
        cout << i << " ";
    }
    cout << endl;
}

void read()
{
    cin >> n >> m;

    for (int i = 1 ; i <= m ; i++)
    {
        int a, b;
        cin >> a >> b;

        adj[a].push_back(b);    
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