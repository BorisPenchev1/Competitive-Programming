#include <iostream>
#include <algorithm>
#include <stack>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

string s; 

int subtaskA()
{
    stack <char> st;

    for (int i = 0 ; i < s.size() ; i++)
    {
        if (!st.empty() and st.top() == 'L' and s[i] == 'R') st.pop();
        else st.push(s[i]);
    }

    return st.size();
}
 
int subtaskB()
{
    stack <char> st;

    for (int i = 0 ; i < s.size() ; i++)
    {
        if (!st.empty() and ((st.top() == 'R' and s[i] == 'L') or (st.top() == 'L' and s[i] == 'R'))) st.pop();
        else st.push(s[i]);
    }

    return st.size();
}

void solve()
{
    cin >> s;
    cout << subtaskA() << endl << subtaskB() << endl;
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