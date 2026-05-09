#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <string>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n;

string convert_from10(int n, int p)
{
    string res;
    while (n != 0)
    {
        res.push_back(n % p);
        n /= p;
    }

    return res;
}

bool palindrome(string s)
{
    for (int i = 0 ; i < s.size() / 2 ; i++)
    {
        if (s[i] != s[s.size() - i - 1]) return false;
    }

    return true;
}

void solve()
{
    cin >> n;
    
    string curr;

    vector <int> ans;

    for (int i = 2 ; i <= 36 ; i++)
    {
        curr = convert_from10(n, i);

        if (palindrome(curr))
        {
            ans.push_back(i);
        }
    }

    if (ans.size() == 0)
    {
        cout << "none" << endl;
        return;
    }
    else if (ans.size() == 1)
    {
        cout << "unique" << endl;
        cout << ans[0] << endl;
        return;
    }
    else
    {
        cout << "multiple" << endl;
        for (int i : ans) cout << i << " ";
        cout << endl;
        return;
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