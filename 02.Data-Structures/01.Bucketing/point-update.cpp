#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int long long

using namespace std;

const int MAXN = 2 * 1e5 + 7;
const int BUCKET_SIZE = 630;
const int BUCKET_COUNT = 630;

int n, Q;
int a[MAXN];    

struct Bucket
{
    int arr[BUCKET_SIZE];
    int sum = 0;
    int l, r;

    void update(int idx, int val)
    {
        sum -= arr[idx - l];
        arr[idx - l] = val;
        sum += arr[idx - l];
    }

    int query(int lq, int rq)
    {
        int res = 0;
        for(int i = max(lq, l); i <= min(rq, r); ++i)
        {
            res += arr[i - l];
        }
        return res;
    }
};

int cntBuckets;
Bucket buckets[BUCKET_COUNT];

void build()
{
    for (int i = 0 ; i < n ; i += BUCKET_SIZE)
    {
        Bucket& bucket = buckets[cntBuckets++];
        bucket.l = i;
        bucket.r = min(n - 1, i + BUCKET_SIZE - 1);

        for (int j = bucket.l ; j <= bucket.r ; j++)
        {
            bucket.arr[j - bucket.l] = a[j];
            bucket.sum += a[j];
        }
    }
}

void update(int idx, int val)
{
    int b = idx / BUCKET_SIZE;
    buckets[b].update(idx, val);
}

int query(int l, int r)
{
    int ans = 0;
    int bL = l / BUCKET_SIZE;
    int bR = r / BUCKET_SIZE;

    if(bL == bR)
    {   
        return buckets[bL].query(l, r);
    }

    ans += buckets[bL].query(l, r);
    for(int b = bL + 1; b < bR; ++b)
    {
        ans += buckets[b].sum;
    }
    ans += buckets[bR].query(l, r);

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