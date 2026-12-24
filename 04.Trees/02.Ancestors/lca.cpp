#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <queue>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;
const int LOG = 20;

int n;
int a, b;
int depth[MAXN];
int up[MAXN][LOG];
vector <int> adj[MAXN];

void preprocess(int source)
{
    queue <int> q;
    q.push(source);
    depth[source] = 0;
    up[source][0] = 0;

    while (!q.empty())
    {
        int node = q.front();
        q.pop();

        for (int i = 1 ; i < LOG ; i++)
        {
            up[node][i] = up[up[node][i - 1]][i - 1];
        }

        for (int to : adj[node])
        {
            if (to != up[node][0])
            {
                up[to][0] = node;
                depth[to] = depth[node] + 1;
                q.push(to);
            }
        }
    }
}

int kthAncestor(int node, int k)
{
    if (k > depth[node])
    {
        return 0;
    }

    for (int i = 0 ; i < LOG ; i++)
    {
        if (k & (1 << i))
        {
            node = up[node][i];
        }
    }

    return node;
}

void solve()
{
    preprocess(1);
    
    if (depth[a] < depth[b])
    {
        b = kthAncestor(b, depth[b] - depth[a]);
    }
    else if( depth[a] > depth[b])
    {
        a = kthAncestor(a, depth[a] - depth[b]);
    }

    if (a == b)
    {
        cout << a << endl;
        return;
    }

    for (int j = LOG - 1 ; j >= 0 ; --j)
    {
        if (up[a][j] != up[b][j])
        {
            a = up[a][j];
            b = up[b][j];
        }
    }

    cout << up[a][0] << endl;
}

void read()
{
    cin >> n;
    cin >> a >> b;

    for (int i = 1 ; i < n ; i++)
    {
        int x, y;
        cin >> x >> y;

        adj[x].push_back(x);
        adj[y].push_back(y);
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