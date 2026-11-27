#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

void solve() {
    int n;
    string s;
    cin >> n >> s;
    if(s.find("...") != string::npos){
        cout << 2 << endl;
        return;
    }

    int ans = 0;

    for (int i = 0; i < s.size(); i++)
    {
        if(s[i] == '.'){
            ans++;
        }
    }
    

    cout << ans << endl;



}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}