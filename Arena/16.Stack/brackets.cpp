#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <stack>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

string s;
stack <int> st;

void solve()
{
    cin >> s;

    for (int i = 0 ; i < s.size() ; i++)
    {
        if (s[i] == '(')
        {
            st.push(s[i]);
        }
        else 
        {  
            if (st.empty())
            {
                cout << "NO" << endl;
                return;
            }
            st.pop();
        }
    }
    
    if (!st.empty())
    {
        cout << "NO" << endl;
        return;
    }
    
    cout << "YES" << endl;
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
