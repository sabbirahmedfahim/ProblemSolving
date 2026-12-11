#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl

#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;

using namespace std;

// template <typename T> using pbds = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>; // less_equal for multiset
template <typename T> using pbds1 = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>; // less_equal for multiset
ll mod = 998244353;
void solve()
{
    ll n; cin >> n;
    vector<ll> a(n);
    for(auto &e : a) cin >> e;

    // // pbds<int> oMulset;
    // pbds1<ll> oSet;
    // for(auto e : a) 
    // {
    //     // oMulset.insert(e);
    //     oSet.insert(e);
    // }

    // map<ll, ll> mp;
    // for(auto e : a) mp[e]++;

    ll curr = 1;

    // for (int i = 0; i < n; i++)
    // {
    //     ll x = oSet.size() - oSet.order_of_key(a[i]);
    //     // cerr << x << ' ';

    //     curr = 1ll * ((curr % mod) * (x % mod)) % mod;

    //     // oMulset.erase(oMulset.find_by_order(oMulset.order_of_key(a[i])));
    //     mp[a[i]]--;

    //     if(mp[a[i]] == 0)
    //     {
    //         mp.erase(a[i]); oSet.erase(a[i]);
    //     }
    // }
    
    // cout << curr << nl;

    set<int> st;
    pbds1<int> oSet;
    for (int i = n - 1; i >= 0; i--)
    {
        if(st.empty()) 
        {
            oSet.insert(a[i]);
            st.insert(a[i]); continue;
        }

        oSet.insert(a[i]);

        auto it = st.begin();
        if(a[i] > *it)
        {
            st.clear(); st.insert(a[i]);
        }
        else st.insert(a[i]);

        int sz = st.size();

        int mew = oSet.size() - oSet.order_of_key(a[i]);

        curr = ((curr % mod) * (mew % mod)) % mod;
    }
    
    cout << curr << nl;
}
int32_t main() 
{ 
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    while (t--)
    {
        solve();
    }
    

    return 0;
}

/* 
k-th smallest element (0-based) → *o_mulset.find_by_order(x)
count of elements strictly < x → o_mulset.order_of_key(x)

erase from multiset → 
o_mulset.erase(o_mulset.find_by_order(o_mulset.order_of_key(x)));
*/