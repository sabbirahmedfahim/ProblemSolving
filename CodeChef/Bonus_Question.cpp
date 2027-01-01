#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, m, k; cin >> n >> m >> k;

    int mx_pass = 0;

    vector<string> stu(n);
    for(auto &e : stu) cin >> e;

    for (int i = 0; i < m; i++)
    {
        int curr_ans = 0;
        for(auto e : stu)
        {
            int pass = 0;
            for (int j = 0; j < m; j++)
            {
                if(i == j) pass++;
                else if(e[j] == '1') pass++;
            }

            if(pass >= k) curr_ans++;
        }
        
        mx_pass = max(mx_pass, curr_ans);
    }
    
    cout << mx_pass << nl;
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