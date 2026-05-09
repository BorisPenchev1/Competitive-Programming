#include <bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

int a, b;

vector <int> divs(int n)
{
    vector <int> ans;
    
    for (int i = 1 ; i * i <= n ; i++)
    {
        if (n % i == 0)
        {
            ans.push_back(i);

            if (i * i != n)
            {
                ans.push_back(n / i);
            }
        }
    }

    sort (ans.begin(), ans.end());

    return ans;
}

int count(int ab)
{
    int ans = 0;
    for (int i = 1 ; i * i <= ab ; i++)
    {
        // cout << "i: " << i << endl;

        if (ab % i == 0)
        {
            ans++;

            if (i * i != ab)
            {
                ans++;
            }
        }
        
        // cout << "ans: " << ans << endl;
    }

    return ans;
}

void solve()
{
    cin >> a >> b;

    vector <int> dA = divs(a);
    vector <int> dB = divs(b);

    vector <int> cA;
    vector <int> cB;

    for (int i : dA)
    {
        cA.push_back(count(i));
    }

    for (int i : dB)
    {
        cB.push_back(count(i));
    }

    int dAB = count(a * b);

    // cout << dAB << endl;

    // for (int i : dA) cout << i << " ";
    // cout << endl;

    // for (int i : dB) cout << i << " ";
    // cout << endl;

    int res = 0;
    for (int i = 0 ; i < cA.size() ; i++)
    {
        for (int j = 0 ; j < cB.size() ; j++)
        {
            if (dAB % (cA[i] + cB[j]) == 0) 
            {
                res++;
                // cout << dA[i] << " " << dB[j] << endl;
            }
        }
    }

    cout << res << endl;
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