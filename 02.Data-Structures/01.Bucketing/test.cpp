#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int long long

using namespace std;

const int MAXN = 1e5 + 7;
const int BUCKET_SIZE = 320;
const int BUCKET_COUNT = 321;

int n;
int a[MAXN];

struct Bucket
{
    int l, r;
    int pref[BUCKET_SIZE + 1];

    void build()
    {
        for (int i = l ; i <= r ; i++)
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

Bucket buckets[BUCKET_COUNT];

void build()
{
    for (int i = 1 ; i <= BUCKET_COUNT ; i++)
    {
        buckets[i].l = (i - 1) * BUCKET_SIZE + 1;
        buckets[i].r = (i) * BUCKET_SIZE;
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

    int ans = 0;

    int l_first = buckets[bucket_l].l;
    int r_last = buckets[bucket_r].r;

    if (buckets[bucket_l].l < l)
    {
        l_first = l;
    }

    if (buckets[bucket_r].r > r)
    {
        r_last = r;
    }

    if (bucket_l == bucket_r)
    {
        ans += buckets[bucket_l].query((l - 1) % BUCKET_SIZE + 1, (r - 1) % BUCKET_SIZE + 1);
    }
    else
    {
        ans += buckets[bucket_l].query((l_first - 1) % BUCKET_SIZE + 1, (buckets[bucket_l].r - 1) % BUCKET_SIZE + 1);
        ans += buckets[bucket_r].query((buckets[bucket_r].l - 1) % BUCKET_SIZE + 1, (r_last - 1) % BUCKET_SIZE + 1);
    } 

    for (int i = bucket_l + 1 ; i <= bucket_r - 1 ; i++)
    {
        ans += buckets[i].query((buckets[i].l - 1) % BUCKET_SIZE + 1, (buckets[i].r - 1) % BUCKET_SIZE + 1);
    }

    return ans;
}

void solve()
{
    
}

void read()
{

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