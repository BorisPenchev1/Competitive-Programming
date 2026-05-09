#include <iostream>
#include <vector>

#define int long long

using namespace std;

const int MAX = 1e10;

int n, k;
vector <int> v;

bool check(int x)
{
    int cnt = 0;

    for (int i = 1 ; i <= k ; i++)
    {
        cnt += x / v[i];
    }

    return cnt >= n;
}

int binary_search()
{
    int lPtr = 0;
    int rPtr = MAX;

    while (lPtr < rPtr - 1)
    {
        int mid = lPtr + (rPtr - lPtr) / 2;

        if (check(mid)) rPtr = mid;
        else lPtr = mid;
    }

    return rPtr;
}

void solve()
{
    int ans = binary_search();
    cout << ans << endl;
}

void read()
{
    cin >> n >> k;
    v.resize(k + 1);

    for (int i = 1 ; i <= k ; i++)
    {
        cin >> v[i];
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