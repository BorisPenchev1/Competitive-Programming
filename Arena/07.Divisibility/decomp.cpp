#include <bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

vector <int> fdivs(int n)
{
    vector <int> divs;
    for (int i = 2 ; i * i <= n ; i++)
    {
        if (n % i == 0)
        {
            while (n % i == 0)
            {
                divs.push_back(i);
                n /= i;
            }
        }
    }

    if (n != 1) divs.push_back(n);

    return divs;
}

void solve()
{
    int n; 
    cin >> n;

    vector <int> divs = fdivs(n);    

    for (int i = 0 ; i < divs.size() ; i++)
    {
        if (i != divs.size() - 1)
        {
            cout << divs[i] << "*";
        }
        else cout << divs[i];
    }
    cout << endl;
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
    solve();
}