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
int mex(vi &v, int idx)
{
    set<int> s;
    for (int i = 0; i < v.size(); i++)
    {
        if (i != idx)
        {
            s.insert(v[i]);
        }
    }
    int res = 0;
    for (auto x : s)
    {
        if (x == res)
        {
            res++;
        }
        else
        {
            return res;
        }
    }
    return res;
}

void solve()
{
    int n, k;
    cin >> n >> k;
    vi a(n);
    cin >> a;

    map<vi, int> mp;
    vector<vi> hist;

    for (int i=0;i<k;++i){
    {
        if (mp.count(a))
        {
            int start = mp[a];
            int len = i - start;
            int rem = k - i;

            a = hist[start + (rem % len)];
            break;
        }

        mp[a] = i;
        hist.push_back(a);

        map<int, int> cnt;
        for (int x : a)
            cnt[x]++;

        int mex = 0;
        while (cnt.count(mex))
            mex++;

        vi nxt(n);
        fr(j, n)
        {
            if (cnt[a[j]] > 1)
                nxt[j] = mex;
            else
                nxt[j] = min(mex, a[j]);
        }
        a = nxt;
    }

    int sum = 0;
    for (int x : a)
        sum += x;

    cout << sum << "\n";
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
