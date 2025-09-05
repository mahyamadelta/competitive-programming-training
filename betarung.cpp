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
// const ll MOD = 1e9 + 7;
const ll INF = 1e9;
const ld EPS = 1e-9;

const int MAXN = 100005, MAXA = 2e6 + 5, MOD = 998244353;

int A[MAXN], cntA[MAXA], B[MAXN], cntB[MAXA];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int N, M;
    cin >> N;
    for (int i = 1; i <= N; i++)
        cin >> A[i];

    for (int i = 1; i <= N; i++)
        cin >> cntA[A[i]];

    cin >> M;

    for (int i = 1; i <= M; i++)
        cin >> B[i];
    for (int i = 1; i <= M; i++)
        cin >> cntB[B[i]];

    int ans = 1;
    for (int i = 1; i <= 2000000; i++)
    {
        if (cntA[i] == 0 && cntB[i] == 0)
            continue;
        if (cntA[i] < cntB[i])
        {
            ans = 0;
            break;
        }
        if (cntA[i] != cntB[i])
        {
            ans = (ans * 2) % MOD;
        }
    }

    cout << ans << '\n';
}