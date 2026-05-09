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
    int size[MAXN];

    int maxSize = 0;
    int count = 0;

    void init()
    {
        for (int i = 1 ; i <= n ; i++)
        {
            parent[i] = i;
            size[i] = 1;
            count++;
        }
    }

    int find(int x)
    {
        if (parent[x] == x) return x;
        
        int root = find(parent[x]);
        parent[x] = root;
        return root;
    }

    void unite(int x, int y)
    {
        int root_x = find(x);
        int root_y = find(y);

        if (root_x == root_y) return;

        if (size[root_x] < size[root_y])
        {
            parent[root_x] = root_y;
            size[root_y] += size[root_x];
        }
        else if (size[root_x] >= size[root_y])
        {
            parent[root_y] = root_x;
            size[root_x] += size[root_y];
        }

        count--;
        maxSize = max(max(size[root_x], size[root_y]), maxSize);
    }
};

DSU dsu;

void solve()
{
    cin >> n >> Q;
    
    dsu.init();

    while (Q--)
    {
        int a, b;
        cin >> a >> b;

        dsu.unite(a, b);

        cout << dsu.count << " " << dsu.maxSize << endl;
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
    solve();
}