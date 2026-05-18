#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, Q;

struct DSU
{
    int parent[MAXN];
    int rank[MAXN];

    void init()
    {
        for (int i = 1 ; i <= n ; i++)
        {
            parent[i] = i;
            rank[i] = 0;
        }
    }

    int find(int x)
    {
        // Path compression

        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);   

        /*
        Same as:

        int root = find(parent[x]);
        parent[x] = root;
        return root;
        */
    }

    void unite(int x, int y)
    {
        int root_x = find(x);
        int root_y = find(y);

        if (root_x == root_y) return;

        if (rank[root_x] < rank[root_y])
        {
            parent[root_y] = root_x;
        }
        else if (rank[root_x] > rank[root_y])
        {
            parent[root_x] = root_y;
        }
        else 
        {
            parent[root_y] = root_x;
            rank[x]++;
        }
    }

    bool united(int x, int y)
    {
        return find(x) == find(y);
    }
};

DSU dsu;

void solve()
{
    cin >> n >> Q;

    // IMPORTANT
    dsu.init();

    for (int i = 1 ; i <= Q ; i++)
    {
        int type, a, b;
        cin >> type >> a >> b;

        if (type == 0)
        {
            dsu.unite(a, b);
        }
        else
        {
            cout << dsu.united(a, b) << endl;
        }
    }
}

void fastIO()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

signed main()
{
    fastIO();
    solve();
}