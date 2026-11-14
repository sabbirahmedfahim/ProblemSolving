#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
/*
next_permutation() → O(N! * N)
 vector<int> a = {2, 3, 1}; sort(all(a));//must 
 do{print(a);}while (next_permutation(all(a))); 
*/
int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    string s; cin >> s; int n = s.size();

    sort(all(s));
    set<string> ST;

    string curr = s;
    
    do
    {
        ST.insert(curr);
    } while (next_permutation(all(curr)));
    
    cout << ST.size() << nl;
    for(auto e : ST) cout << e << nl;
}