#include <bits/stdc++.h>
#define ll long long

using namespace std;

bool isNegative = false;

bool cmp(string& a, string& b)
{
    if (a.size() != b.size()) return a.size() < b.size();

    for (int i = 0 ; i < a.size() ; i++)
    {
        if (a[i] != b[i]) return a[i] < b[i];
    }

    return false;
}

string subtract(string& a, string& b)
{
    string res;
    int carry = 0;

    for (int i = 0 ; i < a.size() ; i++)
    {
        int diff = (a[i] - '0') - carry;
        if (i < b.size()) diff -= (b[i] - '0');

        if (diff >= 0)
        {
            res.push_back(diff + '0');
            carry = 0;
        }
        else
        {
            diff += 10;
            res.push_back(diff + '0');
            carry = 1;
        }
    }

    while (res.size() > 1 and res.back() == '0') res.pop_back();

    return res;
}

void solve()
{
    string a, b;
    cin >> a >> b;

    if (cmp(a, b)) 
    {
        isNegative = true;
        swap(a, b);
    }

    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());

    string ans = subtract(a, b);

    if (isNegative) ans.push_back('-');

    reverse(ans.begin(), ans.end());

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