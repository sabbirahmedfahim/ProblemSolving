/* 
k-th smallest element (0-based) → *o_mulset.find_by_order(x)
count of elements strictly < x → o_mulset.order_of_key(x)

erase from multiset → 
o_mulset.erase(o_mulset.find_by_order(o_mulset.order_of_key(x)));
*/
#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl

#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;

using namespace std;

template <typename T> using pbds = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>; // less_equal for multiset
void solve()
{
    int n, m; cin >> n>> m;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    multiset<int> ml;

    map<int, int>mp;
    for(auto e : a)
    {
        mp[e]++;

        if(e % 2 == 0)
        {
            ml.insert(e / 2);
            ml.insert(e / 2);

            mp[e/2] += 2;
        }
        else 
        {
            if(e == 1) 
            {
                ml.insert(1); mp[1]++;
            }
            else
            {
                ml.insert(e / 2); ml.insert(e / 2 + (e & 1));

                mp[e/2]++; mp[e/2+(e & 1)]++;
            }
        }
    }

    int mx = 0;
    for(auto [x, y] : mp)
    {
        if(x == 1) continue;

        mx = max(mx, y);
    }

    int one = 0;
    for(auto e : a) 
    {
        if(e == 2) one += 2;
        else one++;
    }

    mx = max(mx, one);

    sort(all(a));

    mp.clear();
    pbds<int> o_mul;
    for(auto e : a) 
    {
        mp[e]++; o_mul.insert(e);
    }

    for(auto [e, y] : mp)
    {
        cerr << e << nl;
        
        int curr = mp[e];
        curr += mp[e * 2];

        curr += o_mul.order_of_key(e - 1);
    }

    cout << mx << nl;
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