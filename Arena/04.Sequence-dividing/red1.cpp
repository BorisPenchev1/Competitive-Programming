#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, k;
string s;

void solve()
{
    cin >> n >> k;
    cin >> s;

    int cnt = 0;
    int rPtr = 0;
    int Max = 0;
    for (int lPtr = 0 ; lPtr < s.size() ; lPtr++)
    {   
        rPtr = lPtr; cnt = 0;
        while (rPtr < s.size() and cnt < k - 1) 
        {
            if (s[rPtr] == s[rPtr + 1]) cnt++;
            else cnt = 0;
            rPtr++;
        }

        if (rPtr - lPtr > Max) Max = rPtr - lPtr;
    } 

    cout << Max << endl;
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