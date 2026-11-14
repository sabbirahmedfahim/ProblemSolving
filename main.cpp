#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n; cin >> n;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    sort(all(a));

    set<int> diff;
    for (int i = 0; i < n - 1; i++)
    {
        diff.insert(a[i + 1] - a[i]);
    }
    if(n == 1 || (diff.size() == 1 && diff.count(0)))
    {
        cout << 0 << nl; return 0;
    }

    

    return 0;
}