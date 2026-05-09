#include <bits/stdc++.h>
#define int long long

using namespace std;

int n;
vector <int> prod;
vector <int> primes;
vector <pair <int, int> > decomp;
vector <int> ans;

void push_curr(int x)
{
    for (int d = 2 ; d * d <= x ; d++)
    {
        while (x % d == 0)
        {
            primes.push_back(d);
            x /= d;
        }
    }

    if (x != 1) primes.push_back(x);
}

void solve()
{
    for (int i = 0 ; i < n ; i++)
    {
        push_curr(prod[i]);
    }   

    sort(primes.begin(), primes.end());

    int start = 0;
    for (int i = 0 ; i < primes.size() ; i++)
    {
        if (i == primes.size() - 1 or primes[i] != primes[i + 1])
        {
            // cout << start << " " << i << endl;
            decomp.push_back({primes[i], i - start + 1});
            start = i + 1;
        }
    }

    int curr = 1;
    for (int exp = 0 ; exp <= decomp[0].second ; exp++)
    {
        ans.push_back(curr);
        curr *= decomp[0].first;
    }

    // 2^4 3^1
    // 1 2 4 8 16 
    for (int i = 1 ; i < decomp.size() ; i++)
    {
        int siz = ans.size();
        int curr = decomp[i].first;
        for (int exp = 1 ; exp <= decomp[i].second ; exp++)
        {
            for (int j = 0 ; j < siz ; j++)
            {
                ans.push_back(curr * ans[j]);
            }
            
            curr *= decomp[i].first;
        }
    }

    sort (ans.begin(), ans.end());

    // for (auto i : primes) cout << i << " ";
    // cout << endl;

    // for (auto i : decomp) cout << i.first << "^" <<  i.second << " ";
    // cout << endl;

    for (int i : ans) cout << i << " " ;
    cout << endl;
}

void read()
{
    cin >> n;
    prod.resize(n);

    for (int i = 0 ; i < n ; i++)
    {
        cin >> prod[i];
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