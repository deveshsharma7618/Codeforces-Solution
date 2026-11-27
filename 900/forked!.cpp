#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;

#define fast_io \
    ios_base::sync_with_stdio(false); \
    cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

bool is_equal(int x, int y, int a, int b) {
    return (x == a) && (y == b);
}

void solve() {
    int a, b, xK, yK, xQ, yQ;
    cin >> a >> b >> xK >> yK >> xQ >> yQ;

    // Use a set to automatically remove duplicate moves when a == b
    set<pair<int, int>> moves = {
        {a, b}, {a, -b}, {-a, b}, {-a, -b},
        {b, a}, {b, -a}, {-b, a}, {-b, -a}
    };

    int ans = 0;
    for (auto m1 : moves) {
        int x3 = xQ - m1.first;
        int y3 = yQ - m1.second;
        for (auto m2 : moves) {
            int x4 = x3 + m2.first;
            int y4 = y3 + m2.second;
            if (is_equal(x4, y4, xK, yK)) {
                ans++;
            }
        }
    }
    cout << ans << "\n";
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
