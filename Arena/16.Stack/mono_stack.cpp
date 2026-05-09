#include <iostream>
#include <stack>
#include <vector>

#define ll long long

using namespace std;

int n;
vector <int> v;
stack <int> st;

void solve()
{
    v[0] = -1;
    st.push(0);
    
    for (int i = 1 ; i <= n ; i++)
    {
        while (v[st.top()] >= v[i]) st.pop();
        
        if (st.size() == 1) 
        {
            cout << -1 << " ";
            st.push(i);
            continue;
        }
        
        cout << st.top() << " ";
        
        st.push(i);
    }
}

void read()
{
    cin >> n;
    v.resize(n + 1);
    
    for (int i = 1 ; i <= n ; i++)
    {
        cin >> v[i];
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
