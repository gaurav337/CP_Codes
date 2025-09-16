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
int g(vi arr)
{
    int n = sz(arr);
    int count = 0;
    bool flag;

    fr(i, n - 1)
    {
        flag = false;
        fr(j, n - i - 1)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                count++;
                flag = true;
            }
        }
        if (!flag)
            break;
    }
    return count;
}

int f(vi arr)
{
    int n = arr.size();
    int count = 0;
    bool flag;

    do
    {
        flag = false;

        for (int i = 0; i < n - 1; i++)
        {
            if (arr[i] > arr[i + 1])
            {
                swap(arr[i], arr[i + 1]);
                count++;
                flag = true;
            }
        }

        for (int i = 0; i + 2 < n; i++)
        {
            if (arr[i] > arr[i + 2])
            {
                swap(arr[i], arr[i + 2]);
                count++;
                flag = true;
            }
        }

    } while (flag);

    return count;
}

void query(vi &v)
{
    int a, b;
    cin >> a >> b;
    vi temp(v.begin() + a - 1, v.begin() + b);
    if (f(temp) == g(temp))
    {
        cout << "YES\n";
        return;
    }
    cout << "NO\n";
    return;
}

void solve()
{
    int n, q;
    cin >> n >> q;
    vi v(n);
    cin >> v;
    while (q--)
    {
        query(v);
    }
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