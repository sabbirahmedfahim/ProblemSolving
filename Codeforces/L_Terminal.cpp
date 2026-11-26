#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    
    for (int i = 0; i < n; i++){
        int x; cin >> x;
        a[i] = x % 2;
    }

    while (a.size() >= 2 && a[a.size() - 2] == a.back()){
        a.pop_back();
    }

    cout << count(a.begin(), a.end(), a.back()) << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    for(int tt = 1; tt <= t; tt++)
    {
        solve();
    }

    return 0;
}