#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n; cin >> n;
    int totSum = (n * (n + 1)) / 2;
    n--;

    vector<int> a(n); for(auto &e : a) cin >> e;

    int sum = accumulate(all(a), 0ll);

    cout << totSum - sum;

    return 0;
}