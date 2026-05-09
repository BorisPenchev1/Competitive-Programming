#include <iostream>
#include <unordered_map>

using namespace std;

void solve()
{
    int n;
    cin >> n;

    int x; 
    int Max = 0;

    unordered_map <int, int> m;

    for (int i = 0 ; i < n ; i++)
    {
        cin >> x;

        m[x]++;
        Max = max(Max, m[x]);
    }

    cout << (n - Max) + min(n - Max, Max - 1) << endl;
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

    return 0;
}