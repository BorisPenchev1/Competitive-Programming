#include <iostream>
#include <vector>

using namespace std;

int n;
vector <int> v;
vector <int> v1;

void solve()
{
    int Max = 0;
    int step = 2;
    while (true)
    {
        for (int i = 1 ; i <= v.size() ; i++)
        {
            if (i % step == 1)
            {
                v1.push_back(v[i - 1]);
            }
        }

        v.swap(v1);
        v1.clear();

        if (v.size() != 1) Max = v[v.size() - 1];

        if (v.size() == 1)
        {
            cout << Max << endl;
            return;
        }

        step++;
    }
}

void read()
{
    cin >> n;
    for (int i = 1 ; i <= n ; i++)
    {
        v.push_back(i);
    }
}

int main() 
{
    read();
    solve();
}
