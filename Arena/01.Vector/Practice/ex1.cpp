#include <iostream>
#include <vector>

using namespace std;

int n;
vector <int> v;

void solve()
{
    cin >> n;

    v.push_back(n);

    while (n > 1)
    {
        if (n % 2 == 0)
        {
            n /= 2;
            v.push_back(n);
        }
        else
        {
            n = n * 3 + 1;
            v.push_back(n);
        }
    }

    cout << v.size() << endl;
    for (int i : v)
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

int main() {
    fastIO();
    solve();
}
