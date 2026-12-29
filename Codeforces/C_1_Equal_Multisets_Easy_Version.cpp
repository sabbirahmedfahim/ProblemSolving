#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, k; cin >> n >> k;
    vector<int> a(n), b(n);
    for(auto &e : a) cin >> e;
    for(auto &e : b) cin >> e;

    // 1 to (k-1) and (k+1) to k+(k - 1); -> k can be even(no issues)

    multiset<int> pichone, shamne;
    
    int kBackward = k - 1, kForward = k - 1, window = (2 * k) - 1;

    deque<int> dq;
    for (int l = 0, r = 0; r < n; r++)
    {
        dq.push_back(a[r]);
        if(dq.size() < k && a[r] != -1) pichone.insert(a[r]);
        else if(dq.size() >= k + 1 && a[r] != -1) shamne.insert(a[r]);
        
        if(r - l + 1 == 0)
        {
            
        }
    }
    


    
}
int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    for(int tt = 1; tt <= t; tt++)
    {
        solve();
    }

    return 0;
}