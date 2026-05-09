#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, k;
vector <int> v;

void solve()
{
    bool interesting = true;
    int ans = 0;
    int start = 1;
    for (int i = 1 ; i <= n ; i++)
    {
        if (v[i] == n or v[i] + 1 != v[i + 1])
        {
            //cout << start << " " << i << endl;

            if (v[start] == 0 and v[i] < k)
            {

            }
            else interesting = false;

            if (v[start] == 0)
            {
                ans = max(ans, i - start + 1);
            }
            
            start = i + 1;
        }
    }

    if (interesting) cout << "Yes ";
    else cout << "No ";

    cout << ans << endl;
}

void read()
{
    cin >> n >> k;
    v.resize(n + 1);
    for (int i = 1 ; i <= n ; i++)
    {
        cin >> v[i];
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