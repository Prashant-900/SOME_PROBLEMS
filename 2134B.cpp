#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// primality for tiny p (we'll stop at very small p anyway)
bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; 1LL * i * i <= n; ++i)
        if (n % i == 0) return false;
    return true;
}

// least prime that does NOT divide k
int Lprime(ll k) {
    for (int p = 2; ; ++p)
        if (isPrime(p) && (k % p != 0)) return p;
}

// extended gcd
ll egcd(ll a, ll b, ll &x, ll &y) {
    if (!b) { x = 1; y = 0; return a; }
    ll x1, y1; ll g = egcd(b, a % b, x1, y1);
    x = y1; y = x1 - (a / b) * y1;
    return g;
}

// modular inverse of a mod m (m is prime here and gcd(a,m)=1)
ll modInv(ll a, ll m) {
    ll x, y; egcd((a % m + m) % m, m, x, y);
    x %= m; if (x < 0) x += m;
    return x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    cin >> t;
    while (t--) {
        int n;
        ll k;
        cin >> n >> k;
        vector<ll> a(n);
        for (int i = 0; i < n; ++i) cin >> a[i];

        // choose the smallest prime p not dividing k
        int p = Lprime(k);               // p is tiny (≤ 29 for k ≤ 1e9)
        ll inv = modInv(k % p, p);       // inverse of k modulo p

        // target: make every a[i] divisible by p
        // find minimal m_i in [0, p-1] with (a[i] + m_i * k) % p == 0
        for (int i = 0; i < n; ++i) {
            ll r = (a[i] % p + p) % p;                 // a[i] mod p, nonnegative
            ll need = (p - r) % p;                     // we need to add 'need' modulo p
            ll m = (need * inv) % p;                   // minimal number of additions of k
            // a[i] += m * k  (guard mult with 128-bit to be extra safe)
            __int128 big = (__int128)a[i] + (__int128)m * k;
            a[i] = (ll)big;
        }

        for (int i = 0; i < n; ++i) {
            cout << a[i] << (i + 1 == n ? '\n' : ' ');
        }
    }
    return 0;
}
