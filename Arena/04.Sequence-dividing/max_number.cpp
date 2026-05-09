#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int INF = -1e8;

string s;

int dotIdx(const string& a)
{
    for (int i = 0 ; i < a.size() ; i++)
    {
        if (a[i] == '.') return i;
    }
    return a.size();
}

bool compare(const string& a, const string& b)
{
    if (a[0] == '-' and b[0] != '-') return false;
    if (a[0] != '-' and b[0] == '-') return true;

    int dotA = dotIdx(a);
    int dotB = dotIdx(b);

    if (dotA != dotB) return dotA > dotB;

    string wpA = a.substr(0, dotA);
    string wpB = b.substr(0, dotB);

    if (wpA.size() != wpB.size()) return wpA.size() > wpB.size();

    if (wpA == wpB)
    {
        for (int i = dotA + 1 ; i < max(a.size(), b.size()) ; i++)
        {
            char A = '0';
            char B = '0';

            if (i < a.size()) A = a[i];
            if (i < b.size()) B = b[i];

            if (A != B) return A > B;
        }
    }
    else
    {
        return wpA > wpB;
    }

    return true;
}

void solve()
{
    getline (cin, s);

    s = "#" + s + "#";

    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '-' and !isdigit(s[i + 1])) s[i] = '#';
        if (s[i] == '.' and (!isdigit(s[i - 1]) or !isdigit(s[i + 1]))) s[i] = '#';
        if (s[i] != '-' and s[i] != '.' and !isdigit(s[i])) s[i] = '#';
    }

    //cout << s << endl;

    vector <string> v;
    for (int i = 0; i < s.size(); i++) {
        if (s[i] == '-' || (isdigit(s[i]) && s[i-1] == '#')) v.push_back("");
        if (s[i] != '#') v.back().push_back(s[i]);
    }

    // for (string c : v) cout << c << " ";
    // cout << endl;

    string ans = v[0];
    for (int i = 1; i < v.size(); i++)
    {   
        if (compare(v[i], ans)) ans = v[i];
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