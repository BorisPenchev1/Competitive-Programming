#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <vector>

#define int long long

using namespace std;

const int MAX = 1e6;

int n, k, m;
vector <int> v;
vector <int> c;

void generate()
{
    for (int i = 1 ; i <= MAX ; i++)
    {
        int curr = 0;
        for (int j = v.size() - n, ci = 1; j <= v.size() - 1 ; j++, ci++)
        {
            curr = (curr + (1LL * v[j] * c[ci] % m)) % m;
        }

        v.push_back(curr);
    }
}

bool check(int end1, int end2)
{
    for (int i = 0 ; i < n ; i++)
    {
        if (v[end1 - i] != v[end2 - i]) return false;
    }
    return true;
}

void solve()
{
    if (k < n)  
    {
        cout << v[k] << endl;
        return;
    }

    int L = 0;
    int start = 0;
    while (k >= v.size())
    {
        generate();

        bool fl = false;
        int i = v.size() - 1;
        for (int p = i - 1 ; p >= n ; p--)
        {
            if (check(i, p))
            {
                L = i - p;
                start = p + 1;
                fl = true;
                break;
            }
        }

        if (fl) break;
    }

    if (k < v.size())
    {
        cout << v[k] << endl;
        return;
    }

    cout << v[start + (k - start) % L] << endl;

}

void read()
{
    cin >> n >> k >> m;
    
    v.resize(n + 1);
    c.resize(n + 1);

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> v[i];
        v[i] = ((v[i] % m) + m) % m;
    }

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> c[i];
        c[i] = ((c[i] % m) + m) % m;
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