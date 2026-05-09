#include <iostream>
#include <vector>
#define ll long long

using namespace std;

ll n;
vector <ll> v;

ll findSum()
{
    ll sum = 0;
    string s = to_string(n);
    
    for (int i = 0 ; i < s.size() ; i++)
    {
        sum += (s[i] - '0');
    }

    return sum;
}

void solve()
{
    cin >> n;

    v.push_back(n);

    while (true)
    {
        if (to_string(n).size() == 1) break;

        n = findSum();

        v.push_back(n);
    }

    cout << v.size() << endl;
    for (ll i : v)
    {
        cout << i << " ";
    }
    cout << endl;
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
