#include <iostream>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, Q;
int a[MAXN];

struct SegmentTree
{
    int tree[4 * MAXN];

    void build (int node, int l, int r)
    {
        if (l == r)
        {
            tree[node] = a[l];
            return;
        }

        int mid = (l + r) / 2;

        build(node * 2, l, mid);
        build(node * 2 + 1, mid + 1, r);
        tree[node] = tree[node * 2] + tree[node * 2 + 1];
    }

    void update(int node, int l, int r, int queryPos, int queryVal)
    {
        if (l == r)
        {
            tree[node] = queryVal;
            return;
        }

        int mid = (l + r) / 2;
        if (queryPos <= mid)
        {
            update(node * 2, l, mid, queryPos, queryVal);
        }
        else update(node * 2 + 1, mid + 1, r, queryPos, queryVal);

        tree[node] = tree[node * 2] + tree[node * 2 + 1];
    }

    int query(int node, int l, int r, int queryL, int queryR)
    {
        if (queryL <= l and queryR >= r)
        {
            return tree[node];
        }

        int ans = 0;
        int mid = (l + r) / 2;

        if (queryL <= mid)
        {
            ans += query(node * 2, l, mid, queryL, queryR);
        }
        if (queryR >= mid + 1)
        {
            ans += query(node * 2 + 1, mid + 1, r, queryL, queryR);
        }

        return ans;
    }
};

SegmentTree tree;

void solve()
{
    tree.build(1, 1, n);

    while (Q--)
    {
        int type;
        cin >> type;

        if (type == 1)
        {
            int pos, val;
            cin >> pos >> val;

            tree.update(1, 1, n, pos, val);
        }
        else
        {
            int l, r;
            cin >> l >> r;

            cout << tree.query(1, 1, n, l, r) << endl;
        }
    }
}

void read()
{
    cin >> n >> Q;

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> a[i];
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