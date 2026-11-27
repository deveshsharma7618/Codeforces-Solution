#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ld = long double;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()


void solve() {
    int n ;
    cin >> n;
    int ans = 0;
    int x = 1;
    bool flag = true;
    while( flag ){
        for (int i = 1; i <= 9; i++)
        {
            if( x*i <= n){
                ans++;
            }else{
                cout << ans << endl;
                flag = false;
                break;
            }
            
        }

        x *= 10;
        
    }
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}