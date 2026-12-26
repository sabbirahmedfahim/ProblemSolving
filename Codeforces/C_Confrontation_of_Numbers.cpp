#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n; cin >> n;

    vector<int> a(n), b(n);
    for(auto &e : a) cin >> e;
    for(auto &e : b) cin >> e;

    multiset<int> A, B;
    for(auto e : b) B.insert(e);

    int mx = a[0];
    for (int i = 0; i < n - 1; i++)
    {
        B.erase(B.find(b[i]));

        int currMn = *B.begin();

        mx = max(mx, min(a[i], currMn));
    }

    mx = max(mx, a.back());
    
    cout << mx << nl;

    return 0;
}