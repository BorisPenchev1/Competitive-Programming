#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

bool solved[MAXN];
bool memo[MAXN];

bool rec(int n)
{
    if (solved[n]) return memo[n];

    if (n == 0) return false;
    if (n >= 1 and !rec(n - 1)) 
    {
        solved[n] = true;
        memo[n] = true;
        return true;
    }
    if (n >= 3 and !rec(n - 3)) 
    {
        solved[n] = true;
        memo[n] = true;
        return true;
    }
    if (n >= 5 and !rec(n - 5)) 
    {
        solved[n] = true;
        memo[n] = true;
        return true;
    }
    if (n >= 8 and !rec(n - 8)) 
    {
        solved[n] = true;
        memo[n] = true;
        return true;
    }

    solved[n] = true;
    memo[n] = false;
    return false;
}

void solve()
{
    int n;
    cin >> n;

    int ans = rec(n);
    if (ans == 0) ans = 2;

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