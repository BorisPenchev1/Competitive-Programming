#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAX = 1e3 + 7;

int n, m;
int pref[MAX][MAX];

void solve()
{
    cin >> n >> m;

    for (int i = 1 ; i <= n ; i++)
    {
        for (int j = 1 ; j <= m ; j++)
        {
            int x; 
            cin >> x;

            pref[i][j] = pref[i][j - 1] + pref[i - 1][j] - pref[i - 1][j - 1] + x;
        }
    }    

    for (int i = 1 ; i <= n ; i++)
    {
        for (int j = 1 ; j <= m ; j++)
        {
            cout << pref[i][j] << " ";
        }
        
        cout << endl;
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
    solve();
}