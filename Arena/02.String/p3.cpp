#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

string s;

void solve()
{
    int br = 0;
    while (getline(cin, s, '.')) // reads until EOF and has a delimeter '.'
    {
        cout << s << endl;
        br++;
    }

    cout << br << endl;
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