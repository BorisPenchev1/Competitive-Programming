#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n;

string sum(string& a, string& b)
{
    string res;
    int carry = 0;

    for (int i = 0 ; i < max(a.size(), b.size()) or carry ; i++)
    {
        int sum = carry;
        if (i < a.size()) sum += (a[i] - '0');
        if (i < b.size()) sum += (b[i] - '0');

        res.push_back(sum % 10 + '0');

        carry = sum / 10;
    }

    return res;
}

void solve()
{
    cin >> n;

    string ans = "0";
    for (int i = 1 ; i <= n ; i++)
    {
        string a;
        cin >> a;

        reverse(a.begin(), a.end());
        reverse(ans.begin(), ans.end());

        ans = sum(ans, a);

        reverse(ans.begin(), ans.end());
    }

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