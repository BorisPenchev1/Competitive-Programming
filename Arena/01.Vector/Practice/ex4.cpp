#include <iostream>
#include <vector>
#define ll long long

using namespace std;

ll n;
vector <ll> evens;
vector <ll> odds;

void solve()
{
    ll ans = 0;
    for (int i = 0 ; i < n ; i++)
    {
        ans += abs(evens[i] - odds[i]);
    }

    cout << ans << endl;
}

void read()
{
    cin >> n;
    for (ll i = 1 ; i <= 2 * n ; i++)
    {
        ll curr; cin >> curr;
        if (curr % 2 == 0)
        {
            evens.push_back(curr);
        }
        else odds.push_back(curr);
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
