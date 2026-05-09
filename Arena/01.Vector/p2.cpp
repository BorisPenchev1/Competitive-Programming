#include <bits/stdc++.h>
#define ll long long

using namespace std;

string s;

void step()
{
    string new_s;
    for (int i = 0 ; i < s.size() ; i++)
    {
        if (i % 3 != 2)
        {
            new_s.push_back(s[i]);
        }
    }

    reverse (new_s.begin(), new_s.end());

    s = new_s;
}

void solve()
{
    cin >> s;

    while (s.size() >= 3)
    {
        step();
    }

    sort (s.begin(), s.end());

    cout << s << endl;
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