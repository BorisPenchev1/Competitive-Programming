#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e5 + 7;
const int MAXQ = 1e5 + 7;

struct Clock
{
    int time;
    int init;
};

struct Ans
{
    int ans1;
    int ans2;
    int ans3;
};

int n, m, Q;
Clock c[MAXN];
int queries[MAXQ];
Ans asnwers[MAXN];

void solve()
{
    for (int i = 1 ; i <= n ; i++)
    {
        asnwers[i].ans1 = m - c[i].init;
        if (c[i].init == 0) asnwers[i].ans1 = 0;
        asnwers[i].ans2 = (c[i].time - asnwers[i].ans1) / m;
        asnwers[i].ans3 = (c[i].time - asnwers[i].ans1) % m;
    }

    for (int q = 1 ; q <= Q ; q++)
    {
        int ans = 0;
        int x = queries[q];
        for (int i = 1 ; i <= n ; i++)
        {
            int check = 0;
            if (x >= c[i].init and c[i].init != 0) {ans++;check++;}
            ans += asnwers[i].ans2;
            check += asnwers[i].ans2;
            if (x <= asnwers[i].ans3) {ans++;check++;}
            //cout << check << " ";
        }

        cout << ans << endl;
    }
}

void read()
{
    cin >> n >> m;

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> c[i].time >> c[i].init;
        c[i].time--;
    }

    cin >> Q;

    for (int q = 1 ; q <= Q ; q++)
    {
        cin >> queries[q];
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