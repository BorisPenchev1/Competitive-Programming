#include <bits/stdc++.h>
#define int long long

using namespace std;

const int MAX = 1e6 + 7;

struct El
{
    int v, idx, ans;
};

int n;
int Q;
vector <El> v;

void push_divs()
{
    for (int d = 1 ; d * d <= n ; d++)
    {
        if (n % d == 0)
        {
            v.push_back({d, MAX});
            if (d * d != n)
            {
                v.push_back({n / d, MAX});
            }
        }
    }
}

bool cmp(El a, El b)
{
    if (a.v == b.v) return a.idx < b.idx;
    return a.v < b.v;
}

bool cmp_idx(El a, El b)
{
    return a.idx < b.idx;
}

void solve()
{
    push_divs();
    sort(v.begin(), v.end(), cmp);

    int last;
    for (int i = v.size() - 1 ; i >= 0 ; i--)
    {
        if (v[i].idx == MAX) last = v[i].v;
        else v[i].ans = last;
    }

    sort(v.begin(), v.end(), cmp_idx);

    for (int i = 0 ; i < v.size() ; i++)
    {
        if (v[i].idx == MAX) break;

        cout << v[i].ans << endl;
    }
    
}

void read()
{
    cin >> n >> Q;
    for (int i = 1 ; i <= Q ; i++)
    {
        int x; 
        cin >> x;
        v.push_back({x, i});
    }
}

void fastIO()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

signed main()
{
    fastIO();
    read();
    solve();
}