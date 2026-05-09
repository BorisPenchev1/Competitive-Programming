#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <stack>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int Q;
stack <int> st;
stack <int> Max;

void solve()
{
    cin >> Q;
    
    int type, val;
    while (Q--)
    {
        cin >> type;
        
        if (type == 1) 
        {
            cin >> val;
            st.push(val);
            
            if (Max.size() == 0 or val >= Max.top()) Max.push(val);
            cout << Max.top() << " ";
        }
        else
        {
            if (Max.size() > 0 and st.top() == Max.top()) Max.pop();
            st.pop();
            
            if (Max.size() == 0)
            {
                cout << -1 << " ";
                continue;
            }
            cout << Max.top() << " ";
        }
    }
    
    
}

void read()
{
    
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
