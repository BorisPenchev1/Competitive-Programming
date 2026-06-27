#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int long long

using namespace std;

const int BUCKET_SIZE = 320;
const int BUCKET_COUNT = 321;
const int MAXN = BUCKET_SIZE * BUCKET_COUNT + 10;   // covers the full bucket grid

int n, Q;
int a[MAXN];

struct Bucket
{
    int l, r;
    int pref[BUCKET_SIZE + 1];   // pref[0] must stay 0 (global zero-init relies on this)

    void build()
    {
        for (int i = l ; i <= r ; ++i)
        {
            pref[i - l + 1] = pref[i - l] + a[i];
        }
    }

    void update(int loc_pos, int x)
    {
        a[l + loc_pos - 1] = x;
        int sz = r - l + 1;
        for (int i = loc_pos ; i <= sz ; ++i)
        {
            pref[i] = pref[i - 1] + a[l + i - 1];
        }
    }

    int query(int loc_l, int loc_r)
    {
        return pref[loc_r] - pref[loc_l - 1];
    }
};

Bucket buckets[BUCKET_COUNT + 1];   // 1-based: indices 1 .. BUCKET_COUNT

void build()
{
    int numBuckets = (n - 1) / BUCKET_SIZE + 1;
    for (int i = 1 ; i <= numBuckets ; ++i)
    {
        buckets[i].l = (i - 1) * BUCKET_SIZE + 1;
        buckets[i].r = i * BUCKET_SIZE;
        buckets[i].build();
    }
}

void update(int pos, int x)
{
    int bucket = (pos - 1) / BUCKET_SIZE + 1;
    buckets[bucket].update((pos - 1) % BUCKET_SIZE + 1, x);
}

int query(int l, int r)
{
    int bucket_l = (l - 1) / BUCKET_SIZE + 1;
    int bucket_r = (r - 1) / BUCKET_SIZE + 1;

    if (bucket_l == bucket_r)
    {
        return buckets[bucket_l].query((l - 1) % BUCKET_SIZE + 1, (r - 1) % BUCKET_SIZE + 1);
    }

    int ans = 0;
    ans += buckets[bucket_l].query((l - 1) % BUCKET_SIZE + 1, BUCKET_SIZE);
    ans += buckets[bucket_r].query(1, (r - 1) % BUCKET_SIZE + 1);

    for (int i = bucket_l + 1 ; i <= bucket_r - 1 ; ++i)
    {
        ans += buckets[i].query(1, BUCKET_SIZE);
    }

    return ans;
}

void solve()
{
    build();

    while (Q--)
    {
        int type, x, y;
        cin >> type >> x >> y;

        x--; 

        if (type == 1)
        {
            update(x, y);
        }
        else
        {
            y--;
            cout << query(x, y) << '\n';
        }
    }
}

void read()
{
    cin >> n >> Q;

    for (int i = 0 ; i < n ; i++)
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

signed main()
{
    fastIO();
    read();
    solve();
}