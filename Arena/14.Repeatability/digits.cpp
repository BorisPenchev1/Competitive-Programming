#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

int a;
int n;

void solve()
{
    cin >> a >> n;

    int i = 2;
    while (i <= n)
    {
        string as = to_string(a);
        char f = as[0], s = as[1], t = as[2];

        if (as.size() == 1) 
        {
            f = s = '0';
            t = as[0];
        }

        if (as.size() == 2) 
        {
            f = '0';
            s = as[0];
            t = as[1];
        }

        int sum = (f - '0') + (s - '0') + (t - '0');

        if (sum == 1) break;

        a = a + sum - 1;
        i++;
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