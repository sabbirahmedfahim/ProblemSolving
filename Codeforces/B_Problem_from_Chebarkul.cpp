#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

#define lg(x) (31 - __builtin_clz(x))
const int N = 3e5 + 7;
const int LOG = lg(N);

struct SparseTable 
{
    ll table[N][LOG + 1];

    ll opMx(ll p1, ll p2)
    {
        return max(p1, p2);
    }

    ll opMn(ll p1, ll p2)
    {
        return min(p1, p2);
    }

    void build(int n, const vector<ll> &a)
    {
        for (int i = 0; i < n; i++) table[i][0] = a[i];

        for (int j = 1; j <= LOG; j++) 
        {
            for (int i = 0; i + (1 << j) <= n; i++) 
            {
                table[i][j] = opMx(table[i][j - 1], table[i + (1 << (j - 1))][j - 1]); 
            }
        }
    }

    ll queryMx(int l, int r)
    {
        int d = lg(r - l + 1);
        return opMx(table[l][d], table[r - (1 << d) + 1][d]);
    }

    ll queryMn(int l, int r)
    {
        int d = lg(r - l + 1);
        return opMn(table[l][d], table[r - (1 << d) + 1][d]);
    }
};

SparseTable spt;

void solve()
{
    int n, k; cin >> n >> k;
    vector<ll> a(n);
    for(auto &e : a) cin >> e;

    spt.build(n, a);

    for (int i = 0; i < n; i++)
    {
        int fromL = i, rightNeed = k - (fromL + 1);

        int iHave = fromL + rightNeed;
        if(rightNeed < 0) continue;

        cout << i << " --> " << rightNeed << nl;

        cout << k - i - rightNeed << nl;
    }
    

    // int q; cin >> q;
    // while(q--) 
    // {
    //     int l, r; cin >> l >> r;
    //     --l, --r;

    //     cout << spt.queryMx(l, r) << " " << spt.queryMn(l, r) << nl;
    // }
}
int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}