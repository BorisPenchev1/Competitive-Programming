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
    
    int ans = 0;
    for (int i = 0 ; i < s.size() ; i++)
    {
        if (s[i] == '(')
        {
            st.push(i);
        }
        else 
        {   
            st.pop();
            if (st.empty()) 
            {
                ans = max(ans, 1);
                continue;
            }
            ans = max(ans, i - st.top() + 1);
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
