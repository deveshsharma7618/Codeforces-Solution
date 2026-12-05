#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(nullptr);

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    
    int ans = INT_MAX;
    int evens = 0;
    
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        if (arr[i] % 2 == 0) {
            evens++;
        }
        int rem = arr[i] % k;
        int cnt = (rem == 0) ? 0 : (k - rem);
        ans = min(ans, cnt);
    }

    if (k == 4) {
        int two_evens_ops = max(0, 2 - evens);
        ans = min(ans, two_evens_ops);
    }

    cout << ans << '\n';
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
