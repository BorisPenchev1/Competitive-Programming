#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 2 * 1e5 + 7;

struct Query
{
    int l, r, k;
};

string s;
int Q;
int pref[MAXN];
vector <Query> v;

int norm(int x)
{
    x %= 26;
    if (x < 0) x += 26;
    return x;
}

void solve()
{
    for (int i = 1 ; i <= Q ; i++)
    {   
        v[i].k = norm(v[i].k);

        pref[v[i].l - 1] += v[i].k;
        pref[v[i].l - 1] = norm(pref[v[i].l - 1]);
        
        if (v[i].r <= s.size() - 1)
        {
            pref[v[i].r] -= v[i].k;
            pref[v[i].r] = norm(pref[v[i].r]);
        }
    }

    pref[0] = norm(pref[0]);
    s[0] = norm((s[0] - 'a') + pref[0]) + 'a';

    for (int i = 1 ; i < s.size() ; i++)
    {
        pref[i] = norm(pref[i] + pref[i - 1]);
        s[i] = norm((s[i] - 'a') + pref[i]) + 'a';
    }

    cout << s << endl;
}

void read()
{
    cin >> s;
    cin >> Q;
    v.resize(Q + 1);

    for (int q = 1 ; q <= Q ; q++)
    {
        cin >> v[q].l >> v[q].r >> v[q].k;
    }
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
    read();
    solve();
}