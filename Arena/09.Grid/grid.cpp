#include <bits/stdc++.h>

using namespace std;

int main() {
    long long n, m;
    long long k;
    
    cin >> n >> m >> k;
    
    cout << (k - 1) / m + 1 << " " << (k - 1) % m + 1 << endl;

}