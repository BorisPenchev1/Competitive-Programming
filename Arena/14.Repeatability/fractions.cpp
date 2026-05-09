#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int a[11];

void solve()
{
    string nom_s, den_s;
    getline(cin, nom_s, '/');
    getline(cin, den_s);

    int nom = stoi(nom_s);
    int den = stoi(den_s);

    string res;

    int whole = nom / den;
    int rem = nom % den;

    res += to_string(whole);

    if (rem == 0)
    {
        cout << res << endl;
        return;
    }

    res.push_back('.');

    vector<int> pos(den, -1);

    while (rem != 0)
    {
        if (pos[rem] != -1)
        {
            res.insert(pos[rem], 1, '(');
            res.push_back(')');
            break;
        }

        pos[rem] = res.size();

        rem *= 10;
        int digit = rem / den;
        res.push_back('0' + digit);
        rem %= den;
    }

    cout << res << endl;
    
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