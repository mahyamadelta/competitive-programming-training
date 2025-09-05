#include <bits/stdc++.h>

using namespace std;

template <typename A, typename B>
ostream &operator<<(ostream &os, const pair<A, B> &p) { return os << '(' << p.first << ", " << p.second << ')'; }
template <typename T_container, typename T = typename enable_if<!is_same<T_container, string>::value, typename T_container::value_type>::type>
ostream &operator<<(ostream &os, const T_container &v)
{
    os << '{';
    string sep;
    for (const T &x : v)
        os << sep << x, sep = ", ";
    return os << '}';
}
void dbg_out() { cerr << endl; }
template <typename Head, typename... Tail>
void dbg_out(Head H, Tail... T)
{
    cerr << ' ' << H;
    dbg_out(T...);
}
#ifdef LOCAL
#define dbg(...) cerr << "(" << #__VA_ARGS__ << "):", dbg_out(__VA_ARGS__)
#else
#define dbg(...)
#endif

#define ar array
#define ll long long
#define ld long double
#define sza(x) ((int)x.size())
#define all(a) (a).begin(), (a).end()

const int MAX_N = 1e5 + 5;
const ll MOD = 1e9 + 7;
const ll INF = 1e9;
const ld EPS = 1e-9;

bool isNumber(string &s)
{
    if (s.empty())
        return 0;
    int start = (s[0] == '-' ? 1 : 0);
    if (start == 1 && s.size() == 1)
        return false;
    for (int i = start; i < (int)s.size(); i++)
    {
        if (!isdigit(s[i]))
            return false;
    }
    return true;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    string a;
    cin >> a;
    if (isNumber(a))
    {
        int b = stoi(a);
        if (b == 0)
        {
            cout << "nol" << '\n';
        }
        else if (b > 0)
        {
            cout << "bilangan bulat positif" << '\n';
        }
        else if (b < 0)
        {
            cout << "bilangan bulat negatif" << '\n';
        }
    }
    else
    {
        cout << "kata" << '\n';
    }
}