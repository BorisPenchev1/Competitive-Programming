#include <iostream>
#include <string>

#define ll long long

using namespace std;

int n;

void rec(string s)
{
    if (s.size() == n)
    {
        cout << s << '\n';
        return;
    }

    rec(s + "a");
    rec(s + "b");
}

void solve()
{
    cin >> n;

    rec("");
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