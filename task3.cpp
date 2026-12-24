#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n;

int rec(int pos, int p, int s)
{
    if (pos == n) return p > s;

        int ans = 0;

        for (int digit = 0 ; digit < p ; digit++)
        {
            ans += rec(pos + 1, p, s - digit);
        }

        return ans;
    }

    void solve()
    {
        int p, s;
        cin >> n >> p >> s;
        
        cout << rec(1, p, s) << endl;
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