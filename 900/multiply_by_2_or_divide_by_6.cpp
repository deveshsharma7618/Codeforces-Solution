#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

void solve() {
    int n;
    cin >> n;

    int ans = 0;

    while( n != 1){
        if( n % 6 == 0){
            n /= 6;
            ans++;
        }else if( n % 3 == 0){
            n *= 2;
            ans++;
        }else{
            ans = -1;
            break;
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