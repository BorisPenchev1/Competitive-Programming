#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

char oper;
string s;
string a;
string b;

void add(int a_nom, int b_nom, int a_den, int b_den, int& res_nom, int& res_den)
{
    int lcm = (a_den * b_den) / __gcd(a_den, b_den);

    res_nom = (a_nom * (lcm / a_den)) + (b_nom * (lcm / b_den));
    res_den = lcm;

    int gcd = __gcd(res_nom, res_den);
    while (gcd != 1)
    {
        res_nom /= gcd;
        res_den /= gcd;
        gcd = __gcd(res_nom, res_den);
    }    
}

void subtract(int a_nom, int b_nom, int a_den, int b_den, int& res_nom, int& res_den)
{
    int lcm = (a_den * b_den) / __gcd(a_den, b_den);

    res_nom = (a_nom * (lcm / a_den)) - (b_nom * (lcm / b_den));
    res_den = lcm;

    int gcd = __gcd(res_nom, res_den);
    while (gcd != 1)
    {
        res_nom /= gcd;
        res_den /= gcd;
        gcd = __gcd(res_nom, res_den);
    }    
}

void multiply(int a_nom, int b_nom, int a_den, int b_den, int& res_nom, int& res_den)
{
    res_nom = a_nom * b_nom;
    res_den = a_den * b_den;

    int gcd = __gcd(res_nom, res_den);
    while (gcd != 1)
    {
        res_nom /= gcd;
        res_den /= gcd;
        gcd = __gcd(res_nom, res_den);
    }    
}

void divide(int a_nom, int b_nom, int a_den, int b_den, int& res_nom, int& res_den)
{
    swap(b_nom, b_den);
    multiply(a_nom, b_nom, a_den, b_den, res_nom, res_den);
}

void solve()
{

    getline(cin, s);

    bool is_a = true;
    for (int i = 0 ; i < s.size() ; i++)
    {
        if (s[i] == ' ') continue;

        if (s[i] == '+' or s[i] == '-' or s[i] == '*' or (s[i] == '/' and s[i - 1] == ' ' and s[i + 1] == ' '))
        {
            is_a = false;
            oper = s[i];
            continue;
        }
        
        if (!is_a) b.push_back(s[i]);
        else a.push_back(s[i]);
    }

    int a_nom = stoi(a.substr(0, a.find('/')));
    int a_den = stoi(a.substr(a.find('/') + 1, a.size() - a.find('/')));

    int b_nom = stoi(b.substr(0, b.find('/')));
    int b_den = stoi(b.substr(b.find('/') + 1, b.size() - b.find('/')));

    int ans_nom, ans_den;
    if (oper == '+')
    {
        add(a_nom, b_nom, a_den, b_den, ans_nom, ans_den);
    }
    if (oper == '-')
    {
        subtract(a_nom, b_nom, a_den, b_den, ans_nom, ans_den);
    }
    if (oper == '*')
    {
        multiply(a_nom, b_nom, a_den, b_den, ans_nom, ans_den);
    }
    if (oper == '/')
    {
        divide(a_nom, b_nom, a_den, b_den, ans_nom, ans_den);
    }

    if (ans_den < 0)
    {
        cout << "-" << ans_nom << "/" << -ans_den << endl;
    }
    else cout << ans_nom << "/" << ans_den << endl;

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
