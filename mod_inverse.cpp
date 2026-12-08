#include <bits/stdc++.h>
using namespace std;
#define ll long long

tuple<ll, ll, ll> extended_euclid(ll a, ll b) {
    if (b == 0) {
        return {a, 1, 0};
    }
    auto [d, xx, yy] = extended_euclid(b, a % b);
    ll x = yy;
    ll y = xx - (a / b) * yy;
    return {d, x, y};
}

ll modInverse(ll a, ll m) {
    auto [g, x, y] = extended_euclid(a, m);
    if (g != 1) return -1;
    return (x % m + m) % m;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    #ifndef ONLINE_JUDGE
    freopen("M:\\programing_files\\.vscode\\input.txt", "r", stdin);
    freopen("M:\\programing_files\\.vscode\\output.txt", "w", stdout);
    #endif

    ll a = 5, m = 1000000007;
    ll inv = modInverse(a, m);

    if (inv == -1) {
        cout << "Modular inverse does not exist.\n";
    } else {
        cout << inv << "\n";
    }

    return 0;
}