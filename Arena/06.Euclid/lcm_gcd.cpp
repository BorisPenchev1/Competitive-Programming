#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int g, l;

void solve()
{
    cin >> g >> l;

    int L = l / g;

    int ans = 0;
    for (int i = 1 ; i * i <= L ; i++)
    {
        if (L % i == 0)
        {
            if (__gcd(i, L / i) == 1) 
            {
                ans++;
            }   
        }
    }
 
    cout << ans << endl;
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