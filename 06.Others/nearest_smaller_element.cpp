#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n;
int a[MAXN];

void solve()
{
    stack <int> st;

    for (int i = 1 ; i <= n ; i++)
    {
        while (!st.empty() and a[st.top()] >= a[i])
        {
            st.pop();
        }

        if (!st.empty())
        {
            cout << a[st.top()] << " ";
        }
        else cout << 0 << " ";

        st.push(i);
    }
}

void read()
{
    cin >> n;

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> a[i];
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
    read();
    solve();
}