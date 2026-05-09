#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int Q;
int n;
vector <int> v;

int binary_search(int x)
{
    int lPtr = 0;
    int rPtr = n + 1;

    while (lPtr < rPtr - 1)
    {
        int mid = lPtr + (rPtr - lPtr) / 2;

        if (v[mid] < x) lPtr = mid;
        else rPtr = mid;
    }

    return rPtr;
}

void solve()
{
    sort(v.begin(), v.end());

    while (Q--)
    {
        int x;
        cin >> x;

        int less = binary_search(x) - 1;
        int equal = binary_search(x + 1) - less - 1;
        int larger = n - less - equal;

        cout << less << " " << equal << " " << larger << endl;
    }
}

void read()
{
    cin >> n >> Q;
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