#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(nullptr);

void solve() {
    string s;
    cin >> s;
    bool flag = false;
    while (true) {
        bool x = false;
        for (int i = 0; i + 1 < (int)s.size(); i++) {
            if ((s[i] - '0') == !(s[i + 1] - '0')) {
                s.erase(i, 2);
                flag = !flag;
                x = true;
                break;
            }
        }
        if (!x) {
            break;
        }
    }
    cout << (flag ? "DA" : "NET") << "\n";
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
