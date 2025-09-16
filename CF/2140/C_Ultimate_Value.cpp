#include "bits/stdc++.h"
using namespace std;

/* ------------------------- Type Aliases & Macros ------------------------- */
#define int long long
#define uint unsigned long long
#define vi vector<int>
#define vvi vector<vi>
#define vb vector<bool>
#define vvb vector<vb>

#define fr(i, n) for (int i = 0; i < (n); i++)
#define rep(i, a, n) for (int i = (a); i <= (n); i++)

#define all(v) v.begin(), v.end()
#define sz(v) (int)(v.size())
#define srt(v) sort(all(v))         // sort
#define mxe(v) *max_element(all(v)) // max element in vector
#define mne(v) *min_element(all(v)) // min element in vector
#define unq(v) v.resize(distance(v.begin(), unique(all(v))))
// NOTE: Sort before applying unique to remove all duplicates

#define bin(x, y) bitset<y>(x) // binary representation
#define nl cout << "\n"
#define dbg(var) cout << #var << "=" << var << " " // quick debug print

/* ----------------------------- Global Constants -------------------------- */
int MOD = 1e9 + 7; // change here if needed
const int INF = 1e18;
const double EPS = 1e-9;

/* -------------------------- Modular Arithmetic --------------------------- */
void modadd(int &a, int b) { a = ((a % MOD) + (b % MOD)) % MOD; }
void modsub(int &a, int b) { a = ((a % MOD) - (b % MOD) + MOD) % MOD; }
void modmul(int &a, int b) { a = ((a % MOD) * (b % MOD)) % MOD; }

int modpow(int a, int b, int mod = MOD)
{
    int res = 1;
    while (b > 0)
    {
        if (b & 1)
            res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}
int modinv(int a, int mod = MOD) { return modpow(a, mod - 2, mod); } // Fermat’s little theorem

/* ----------------------------- Number Theory ----------------------------- */
int gcdll(int a, int b) { return b ? gcdll(b, a % b) : a; }
int lcmll(int a, int b) { return (a / gcdll(a, b)) * b; }

/* -------------------------- Input / Output Utils ------------------------- */
template <typename typC, typename typD>
istream &operator>>(istream &cin, pair<typC, typD> &a) { return cin >> a.first >> a.second; }

template <typename typC>
istream &operator>>(istream &cin, vector<typC> &a)
{
    for (auto &x : a)
        cin >> x;
    return cin;
}

template <typename typC, typename typD>
ostream &operator<<(ostream &cout, const pair<typC, typD> &a) { return cout << a.first << ' ' << a.second; }

template <typename typC, typename typD>
ostream &operator<<(ostream &cout, const vector<pair<typC, typD>> &a)
{
    for (auto &x : a)
        cout << x << '\n';
    return cout;
}

template <typename typC>
ostream &operator<<(ostream &cout, const vector<typC> &a)
{
    int n = sz(a);
    if (!n)
        return cout;
    cout << a[0];
    for (int i = 1; i < n; i++)
        cout << ' ' << a[i];
    return cout;
}

/* ------------------------------ Core Solver ------------------------------ */

int f(vi &a)
{
    int res = 0;
    fr(i, sz(a))
    {
        if (i % 2 == 0)
            res += a[i];
        else
            res -= a[i];
    }
    return res;
}

void solve()
{
    int n;
    cin >> n;
    vi a(n);
    cin >> a;
    int curr = f(a);
    int mx = -INF;

    fr(l, n)
    {
        fr(r, n)
        {
            if (l >= r)
                continue;
            int cost = r - l;
            vi b = a;
            swap(b[l], b[r]);
            int current = f(b) + cost;
            mx = max(mx, current);
        }
    }
    cout << max(curr, mx) << '\n';
}

/* --------------------------------- Main ---------------------------------- */
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T = 1;
    cin >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}
