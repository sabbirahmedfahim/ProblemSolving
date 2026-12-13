#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, k; cin >> n >> k;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    int resI, resJ, mxLen = 0;

    set<int> st;
    map<int, int> mp;
    for (int l = 0, r = 0; r < n; r++)
    {
        mp[a[r]]++;
        st.insert(a[r]);

        while (st.size() > k)
        {
            mp[a[l]]--;
            if(mp[a[l]] == 0) st.erase(a[l]); 
            l++;
        }
        
        if(r - l + 1 > mxLen)
        {
            mxLen = r - l + 1;
            resI = l, resJ = r;
        }
    }
    
    ++resI, ++resJ;
    
    cout << resI << ' ' << resJ << nl;

    return 0;
}