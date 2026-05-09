#include <iostream>
#include <vector>

using namespace std;

void del(std::vector<int>& v, int pos) {
    for (int i = pos ; i < v.size() - 1 ; i++)
    {
        v[i] = v[i + 1];
    }
    v.pop_back();
}

int main() {
    int n;
    cin >> n;

    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];

    int k;
    cin >> k;

    del(v, k);

    for (int x: v) cout << x << " ";
    cout << endl;

    return 0;
}
