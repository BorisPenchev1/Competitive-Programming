#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

string s, p;

void solve()
{
    cin >> s >> p;
    int n = s.size(), m = p.size();

    vector <int> cntS(128, 0);
    vector <int> cntP(128, 0);

    for (int i : p) cntP[i]++;

    int l = 0;
    int cnt = 0;
    int Min_beg = -1, Min_end = INT_MAX - 10;
    string ans;
    for (int r = 0 ; r < n ; r++)
    {
        cntS[s[r]]++;
        if (cntP[s[r]] > 0 and cntS[s[r]] <= cntP[s[r]]) cnt++;
        if (cnt == m) 
        {
            while (cntS[s[l]] > cntP[s[l]] or cntP[s[l]] == 0)
            {
                if (cntS[s[l]] > cntP[s[l]]) cntS[s[l]]--;
                l++;
            }

            if (r - l + 1 < Min_end - Min_beg + 1)
            {
                Min_beg = l;
                Min_end = r;
                ans = s.substr(l, r - l + 1);
            }
        }
    }

    if (Min_beg == -1)
    {
        cout << -1 << endl;
        return;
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