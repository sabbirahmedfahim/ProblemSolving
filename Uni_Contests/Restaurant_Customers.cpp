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

bool cmp(pair<int,int> x, pair<int, int>y)
{
    if(x.first == y.first) return x.second > y.second;

    return x.first < y.first;
}
int main() 
{ 
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n; cin >> n;
    vector<pair<int, int>> A(n);
    for(auto &e : A) cin >> e.first >> e.second;

    // sort(A.begin(), A.end(), cmp);
    // for(auto e : A) cout << e.first << " " << e.second << nl;

    pbds<int> arrival, leaving;
    for(auto e : A) 
    {
        arrival.insert(e.first); leaving.insert(e.second);
    }

    int mx = 0;
    for (int i = 0; i < n; i++)
    {
        int chotoBad = leaving.order_of_key(A[i].second);
        int boroBad = arrival.size() - arrival.order_of_key(A[i].first + 1);

        // cerr << chotoBad << " : " << boroBad << nl;

        int curr = n - chotoBad - boroBad;
        mx = max(mx, curr);
    }
    
    cout << mx << nl;

    return 0;
}

/* 
k-th smallest element (0-based) → *o_mulset.find_by_order(x)
count of elements strictly < x → o_mulset.order_of_key(x)

erase from multiset → 
o_mulset.erase(o_mulset.find_by_order(o_mulset.order_of_key(x)));
*/