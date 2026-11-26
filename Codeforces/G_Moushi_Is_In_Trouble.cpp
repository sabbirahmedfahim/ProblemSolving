// #include <bits/stdc++.h>
// #define nl '\n'
// #define ll long long
// #define all(c) c.begin(),c.end()
// #define print(c) for(auto e : c) cout << e << " "; cout << nl
// using namespace std;

// void ok(){
//     int cnt = 0;
//     int n; cin >> n;
//         for (int i = 1; i <= n; i++){
//             string s = to_string(i);
//             bool ok = true;
//             for (auto c : s){
//                 if (c == '9'){
//                     // cout << "BAD : " << s << endl;
//                     ok = false;
//                     break;
//                 }
//             }
//             if (ok) ++cnt;
//         }
//         cout << cnt << endl;
// }

// int main()
// {
//     ios_base::sync_with_stdio(false); cin.tie(NULL);
//     int cnt = 0;
//     ok();
//     return 0;

//     for (int e = 1; e <= 100; e++)
//     {
//         int n = e;
//         cnt = 0;
//         for (int i = 1; i <= n; i++){
//             string s = to_string(i);
//             bool ok = true;
//             for (auto c : s){
//                 if (c == '9'){
//                     // cout << "BAD : " << s << endl;
//                     ok = false;
//                     break;
//                 }
//             }
//             if (ok) ++cnt;
//         }
//         cout << e << " --> " << cnt << endl;
        
//     }
    
//     return 0;
// }

#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int a, b, c, d, e, f;

    cin >> a >> b >> c >> d >> e >> f;

    int ab = abs(a - b);
    int bc = abs(b - c);
    int de = abs(d - e);
    int ef = abs(e - f);

    if (ab )
}
int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t = 1;
    for(int tt = 1; tt <= t; tt++)
    {
        solve();
    }

    return 0;
}