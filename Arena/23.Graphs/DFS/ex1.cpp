#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, m;
bool vis[MAXN];
vector <int> adj[MAXN];

int source;
int target;

int ans;

void dfs(int node)
{   
    if (vis[node] == true) return;
    if (node == target) ans++;

    vis[node] = true;

    for (int to : adj[node])
    {
        dfs(to);
    }

    vis[node] = false;
}

void solve()
{
    dfs(source);

    cout << ans << endl;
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