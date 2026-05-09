#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

string s;
string ans;
string alphabet = "abcdefghijklmnopqrstuvwxyz";
bool c;

bool check(char a, char b)
{
    if (a != b and c) return true;
    return false;
}

void solve()
{
    cin >> s;

    s.push_back(s[s.size() - 1]);

    int start = 0;
    int last = 0;
    for (int i = 0 ; i < s.size() ; i++)
    {
        if (i == s.size() - 1 or check(s[i], s[i + 1]))
        {
            // cout << start << " " << i << endl;

            int first = i - start + 1 + last;
            string append;

            // cout << first << endl;

            if (s[i] == 'u')
            {
                for (int j = first ; j >= last + 1 ; j--)
                {
                    append.push_back(alphabet[j - 1]);
                }
            }
            else
            {
                for (int j = last + 1 ; j <= first ; j++)
                {
                    append.push_back(alphabet[j - 1]);
                }
            }

            ans += append;

            start = i + 1;
            c = false;
            last = first;
        }
        else if (s[i] != s[i + 1])
        {
            c = true;
        }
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