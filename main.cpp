#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, q; cin >> n >> q;
    vector<int> a(n + 1);
    set<int> st;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i]; st.insert(a[i]);
    }

    a.clear(); a.push_back(0);

    for(auto e : st) a.push_back(e); 
    n = a.size() - 1;

    int mx = 1E5;

    vector<bool> crime(mx + 1, true);
    crime[0] = crime[1] = false;   

    for (int i = 1; i <= n; i++)
    {
        if(crime[a[i]] == false) continue;

        for (int j = 2 * a[i]; j < mx + 1; j += a[i])
        {
            crime[j] = false;
        }
    }
    
    vector<int> pref(mx + 1);

    if(crime[a[1]] == true) pref[1]++;

    for (int i = 2; i <= mx; i++)
    {
        pref[i] += crime[i] == true;

        pref[i] += pref[i - 1];
    }
    
    while (q--)
    {
        int l, r; cin >> l >> r;

        cout << pref[r] - pref[l - 1] << nl;
    }
    

    return 0;
}