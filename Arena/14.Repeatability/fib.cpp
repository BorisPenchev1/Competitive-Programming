#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, m;

void solve()
{
    cin >> n >> m;
    
    int i = 2;
    int a = 1, b = 1;
    vector <int> v;

    // cout << a << " " << b << " "; 

    v.push_back(a);
    v.push_back(b);

    while (i <= n)
    {
        int tmp = a;
        a = b;
        b = (tmp + b) % m;
        
        v.push_back(b);

        i++;
        if (a == 1 and b == 1) break;
    }

    int period = i - 2;               
    int idx = (n - 1) % period;  

    cout << v[idx] << endl;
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