#include <bits/stdc++.h>
#define ll long long

using namespace std;

string s;

bool plusorminus(const string& t)
{
    if (t.empty()) return false;
    return t.back() == '+' or t.back() == '-';
}

string substring(const string& s, int start, int finish)
{
    string newstr;
    for (int i = start ; i < finish ; i++)
    {   
        newstr.push_back(s[i]);
    }

    return newstr;
}

void solve()
{
    cin >> s;

    string t;
    for (char c : s)
    {
        if (plusorminus(t) and c == '-')
        {
            if (t.back() == '+') t.back() = '-';
            else t.back() = '+';
        }
        else t.push_back(c);
    }

    if (t[0] != '-') t.insert(t.begin(), '0');

    int ans = 0;
    int start = 0;
    for (int i = 0 ; i < t.size() ; i++)
    {
        if (i + 1 == t.size() or t[i + 1] == '+' or t[i + 1] == '-')
        {
            string part = t.substr(start, i - start + 1);
            int x = stoi(part);
            ans += x;

            start = i + 1;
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