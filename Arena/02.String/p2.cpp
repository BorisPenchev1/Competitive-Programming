#include <bits/stdc++.h>
#define ll long long

using namespace std;

string s;

void solve()
{

    cin >> s;

    int delim = -1;
    int p = -1;
    for (int i = 0 ; i < s.size() ; i++)
    {
        if (s[i] == '.' or s[i] == ',') delim = i;
        if (s[i] == '(') p = i;
    }

    string a;
    if (delim == 0) a = "0";
    else a = s.substr(0, delim);

    string b;
    if (p == delim + 1 or delim == -1 or delim == s.size() - 1) b = "no";
    else if (p == -1) b = s.substr(delim + 1, s.size() - delim - 1);
    else b = s.substr(delim + 1, p - delim - 1);
    
    string c;
    if (p == -1) c = "0";
    else c = s.substr(p + 1, s.size() - p - 2);

    cout << a << " " << b << " " << c;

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