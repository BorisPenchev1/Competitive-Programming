#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;
const int BucketSize = 1e3;  

int n, m;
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
    cin >> n >> m;

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> a[i];
        add(a[i]);
    }

    for (int i = 1 ; i <= m ; i++)
    {
        int x;
        cin >> x;
        del(x);
    }

    vector <int> ans;
    for (int i = 0 ; i < BucketSize ; i++)
    {
        for (int x : cnt[i])
        {
            if (has(x))
            {
                ans.push_back(x);
            }
        }
    }

    sort(ans.begin(), ans.end());

    for (int i : ans)
    {
        cout << i << " ";
    }
    cout << endl;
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