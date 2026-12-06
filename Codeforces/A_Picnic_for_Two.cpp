#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, a, b; cin >> n >> a >> b;

    
    set<int> A = {0}, B = {0};
    int i = 1;
    
    while (1)
    {
        int curr = (i * a) % n;
        
        if(A.count(curr)) break;
        
        A.insert(curr);
        i++;
    }
    
    i = 1;
    while (1)
    {
        int curr = (i * b) % n;
        
        if(B.count(curr)) break;
        
        B.insert(curr);
        i++;
    }
    
    // print(A); print(B);
    
    int cnt = 0;
    for(auto e : A)
    {
        if(B.count(e)) cnt++;
    }

    cout << cnt << nl;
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