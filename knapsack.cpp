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

int value[2005];
int weight[2005];
int N, C;
int computed[2005][2005];
int memo[2005][1005];

int solve(int N, int C)
{
    if (N == 0)
        return 0;
    if (computed[N][C])
        return memo[N][C];

    int best = solve(N - 1, C);
    if (C >= weight[N])
    {
        best = max(best, solve(N - 1, C - weight[N]) + value[N]);
    }
    computed[N][C] = true;
    memo[N][C] = best;
    return best;
}

void findItem(int N, int C, vector<int> &items)
{
    if (N == 0)
        return;
    if (memo[N][C] == memo[N - 1][C])
    {
        findItem(N - 1, C, items); // item N tidak diambil
    }
    else if (C >= weight[N] && memo[N][C] == memo[N - 1][C - weight[N]] + value[N])
    {
        items.push_back(N);
        findItem(N - 1, C - weight[N], items);
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> C >> N;
    for (int i = 1; i <= N; i++)
    {
        int v, w;
        cin >> w >> v;
        value[i] = v;
        weight[i] = w;
    }
    solve(N, C);

    vector<int> select_item;
    findItem(N, C, select_item);
    sort(all(select_item));
    for (int item : select_item)
    {
        cout << item << '\n';
    }
}