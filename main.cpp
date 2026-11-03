#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

bool isSq(ll p) {
    ll x = p/2;
    p = x * x;
    ll s = sqrtl(p);
    return s * s == p;
}


int main() {
    ll n; cin >> n;
    for (ll m = 9; m <= n; m += 2)
        cout << m << (isSq(m - 9) ? " YES" : " NO") << "\n";
}