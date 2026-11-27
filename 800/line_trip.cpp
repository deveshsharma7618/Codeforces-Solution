#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

void solve() {
    int n,x;
    cin >> n >> x;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int ans = 0;
    for (int i = 0; i <= n; i++)
    {
        if(i == n ){
            ans = max( ans, 2*(x -arr[n-1]));
            continue;
        }
        ans = max(ans, arr[i] - (i > 0 ? arr[i-1] : 0) );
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