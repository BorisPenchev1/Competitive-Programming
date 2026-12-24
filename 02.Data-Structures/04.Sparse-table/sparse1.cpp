#include <iostream>

using namespace std;

const int MAXN = 1e5 + 7;
const int LOG = 20;

int n, Q;
int a[MAXN];

struct Sparse
{
    int table[MAXN][LOG];
    int log[MAXN];

    void build()
    {
        log[1] = 0;
        for (int i = 2 ; i <= n ; i++)
        {
            log[i] = log[i / 2] + 1;
        }

        for (int i = 1 ; i <= n ; i++)
        {
            table[i][0] = a[i];
        }

        for (int k = 1 ; (1 << k) <= n ; k++)
        {
            for (int i = 1 ; i + (1 << k) - 1 <= n ; i++)
            {
                table[i][k] = min(table[i][k - 1], table[i + (1 << (k - 1))][k - 1]);
            }
        }
    }

    int query(int l, int r)
    {
        int len = r - l + 1;
        int ans = min(table[l][log[len]], table[r - (1 << log[len]) + 1][log[len]]);
        return ans;
    }
};

Sparse table;

void solve()
{
    table.build();

    while (Q--)
    {
        int l, r;
        cin >> l >> r;

        cout << table.query(l, r) << endl;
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