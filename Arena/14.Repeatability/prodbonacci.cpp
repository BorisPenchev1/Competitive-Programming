#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int long long

using namespace std;

const int MAX = 1e3 + 10;
const int MOD = 1000;
const int MAXN = 1e6 + 7;

int n, a, b;
int first[MAX][MAX];
int p[MAXN];

int next(int x, int y)
{
    int z = 1LL * x * y;
    string zs = to_string(z);

    for (char& c : zs)
    {
        if (c == '0') c = '9';
        else c--;
    }

    int res = stoi(zs);

    return res;
}

void solve()
{
    cin >> n >> a >> b;

    p[1] = a;
    p[2] = b;
    first[a][b] = 2;

    for (int i = 3 ; i <= n ; i++)
    {
        int curr = next(a, b) % MOD;

        p[i] = curr;

        a = b;
        b = curr;

        if (first[a][b] != 0)
        {
            cout << p[first[a][b] + (n - first[a][b]) % (i - first[a][b])] << endl;
            return;
        }

        first[a][b] = i;
    }

    cout << a << endl;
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