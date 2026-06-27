#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 20;

int n, m;
bool vis[MAXN];
vector <int> path;
vector <int> adj[MAXN];
vector <vector <int>> paths;

int source;
int target;

int ans;

void dfs(int node)
{   
    if (vis[node] == true) return;
    if (node == target) 
    {
        ans++;
        path.push_back(target);
        paths.push_back(path);
        path.pop_back();
        return;
    }

    vis[node] = true;
    path.push_back(node);

    for (int to : adj[node])
    {
        dfs(to);
    }

    path.pop_back();
    vis[node] = false;
}

void solve()
{
    dfs(source);

    cout << ans << endl;
    for (int i = 0 ; i < ans ; i++)
    {
        for (int node : paths[i])
        {
            cout << node << " ";
        }
        cout << '\n';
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