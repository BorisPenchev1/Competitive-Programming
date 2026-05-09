// tva ne e bucketing bratle, da ne se confuse-nesh

#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;
const int BucketSize = 1e5;

int n;
int a[MAXN];
vector <int> cnt[BucketSize];

bool has(int x)
{
    int idx = x % BucketSize;

    for (int y : cnt[idx])
    {
        if (y == x) return true;
    }

    return false;
}

void add(int x)
{
    int idx = x % BucketSize;
    cnt[idx].push_back(x);
}

void del(int x)
{
    int idx = x % BucketSize;

    for (int i = 0 ; i < cnt[idx].size() ; i++)
    {
        if (cnt[idx][i] == x)
        {
            swap(cnt[idx][i], cnt[idx].back());
            cnt[idx].pop_back();
            break;
        }
    }
}

void solve()
{
    cin >> n;

    int ans = 0;
    for (int i = 1 ; i <= n ; i++)
    {
        int x;
        cin >> x;

        if (has(x)) 
        {
            del(x);
            ans--;
        }
        else 
        {
            add(x);
            ans++;
        }

        cout << ans << " ";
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