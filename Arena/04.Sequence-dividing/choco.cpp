#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n;
char c;
string s;

bool check(char c1, char c2)
{
    if ((c1 == c and c1 != c2) or (c2 == c and c1 != c2))
    {
        return true;
    }

    return false;
}

void solve()
{
    cin >> n >> c;
    cin >> s;

    int ans = 0;
    for (int i = 0 ; i < s.size() ; i++)
    {
        if (i != s.size() - 1 and check(s[i], s[i + 1]))
        {
            // cout << s[i] << " " << s[i + 1] << endl;
            ans++;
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