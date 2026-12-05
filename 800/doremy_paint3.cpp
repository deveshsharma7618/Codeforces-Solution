#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

void solve() {
    int n;
    cin >> n;
    map<int, int> freq;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        freq[x]++;
    }

    if (freq.size() == 1) {
        cout << "Yes\n";
    } else if (freq.size() == 2) {
        auto it = freq.begin();
        int count1 = it->second;
        int count2 = next(it)->second;
        cout << (abs(count1 - count2) <= 1 ? "Yes\n" : "No\n");
    } else {
        cout << "No\n";
    }
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}