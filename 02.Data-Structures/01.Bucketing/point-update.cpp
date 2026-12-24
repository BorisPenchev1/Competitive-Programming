#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <vector>

#define int long long

using namespace std;

const int BUCKET_SIZE = 320;
const int BUCKET_COUNT = 320;
const int MAXN = BUCKET_SIZE * BUCKET_COUNT + 7;

int n, Q;
int a[MAXN];

struct Bucket
{
    int l, r;
    vector <int> pref;
    
    
    void init()
    {
        pref.push_back(0);
        
        for (int i = l ; i <= r ; i++)
        {
            pref.push_back(pref.back() + a[i]);
        }
    }
    
    void update(int locIdx)
    {
        for (int i = locIdx ; i < pref.size() ; i++)
        {
            pref[i] = pref[i - 1] + a[l + i - 1];
        }
    }
    
    int query(int locL, int locR)
    {
        return pref[locR] - pref[locL - 1];
    }
};

Bucket buckets[BUCKET_COUNT];

void init()
{
    for (int i = 0 ; i < BUCKET_COUNT ; i++)
    {
        buckets[i].l = i * BUCKET_SIZE + 1;
        buckets[i].r = min(n, (i + 1) * BUCKET_SIZE);
        
        buckets[i].init();
    }
}

void update(int idx, int val)
{
    a[idx] = val;
    
    int bucket = (idx - 1) / BUCKET_SIZE;
    int locIdx = idx - buckets[bucket].l + 1;
    
    buckets[bucket].update(locIdx);
}

int query(int l, int r)
{
    int bucketL = (l - 1) / BUCKET_SIZE;
    int bucketR = (r - 1) / BUCKET_SIZE;
    
    if (bucketL == bucketR)
    {
        int locL = l - buckets[bucketL].l + 1;
        int locR = r - buckets[bucketL].l + 1;
        
        return buckets[bucketL].query(locL, locR);
    }
    else 
    {
        int locL = l - buckets[bucketL].l + 1;
        int ansL = buckets[bucketL].query(locL, buckets[bucketL].r - buckets[bucketL].l + 1);
        
        int locR = r - buckets[bucketR].l + 1;
        int ansR = buckets[bucketR].query(1, locR);
        
        int ansMid = 0;
        for (int i = bucketL + 1 ; i < bucketR ; i++)
        {
            ansMid += buckets[i].query(1, buckets[i].r - buckets[i].l + 1);
        }
        
        return ansL + ansMid + ansR;
    }
    
    return 0;
}

void solve()
{   
    cin >> Q;
    
    while (Q--)
    {
        int type;
        cin >> type;
        
        if (type == 1)
        {
            int l, r;
            cin >> l >> r;
            
            cout << query(l, r) << endl;
        }
        else
        {
            int idx, val;
            cin >> idx >> val;
            
            update(idx, val);
        }
    }
}

void read()
{
    cin >> n;
    
    for (int i = 1 ; i <= n ; i++)
    {
        cin >> a[i];
    }
    
    init();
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