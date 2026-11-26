#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, m;
    cin >> n >> m;
    vector<int> a(n + 1), b(n + 1);
    map <int, vector<int>> mp;
    for (int i = 1; i <= n; i++){
        cin >> a[i];
        mp[a[i]].push_back(i);
    }
    for (int i = 1; i <= n; i++){
        cin >> b[i];
    }

    bool ok = true;
    for (int i = 1; i <= n && ok; i++){
        int v = i;
        bool ck = false;
        if (a[i] != b[i]){
            for (auto c : mp[b[i]]){
                int gc = __gcd(v, c);
                if (gc != 1){
                    swap(a[i], a[c]);
                    ck = true;
                    break;
                }
            }
            if (!ck){
                ok = false;
            }
        }
    }

    cout << (ok ? "Yes" : "No") << endl;
}
void solve2()
{

    int n, m;
    cin >> n >> m;
    vector<int> a(n + 1), b(n + 1);
    map <int, multiset<int>> mpA, mpB;
    vector<bool> isM(n + 1, true);

    for (int i = 1; i <= n; i++){
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++){
        cin >> b[i];
    }

    for (int i = 1; i <= n; i++)
    {
        if(isM[i])
        {
            mpA[i].insert(a[i]);
            mpB[i].insert(b[i]);

            for (int j = i + m; j <= n; j += m)
            {
                isM[j] = false;
                mpA[i].insert(a[j]);
                mpB[i].insert(b[j]);
            }
        }
    }
    
    if(mpA == mpB) cout << "Yes" << nl;
    else cout << "No" << nl;
    
}
int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    for(int tt = 1; tt <= t; tt++)
    {
        solve2();
    }

    return 0;
}