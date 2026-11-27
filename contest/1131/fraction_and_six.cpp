#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int m, n;
        string p, q;
        cin >> m >> n;
        cin >> p >> q;

        for (char &c : p) c = tolower(c);
        for (char &c : q) c = tolower(c);

        if (abs((int)p.size() - (int)q.size()) != 3) {
            cout << "NO\n";
            continue;
        }

        string longer = p;
        string shorter = q;

        vector<int> cnt(26, 0);
        for (char c : longer) if (c >= 'a' && c <= 'z') cnt[c - 'a']++;
        for (char c : shorter) if (c >= 'a' && c <= 'z') cnt[c - 'a']--;

        bool ok = true;
        for (int i = 0; i < 26; i++) {
            char ch = 'a' + i;
            if (ch == 's' || ch == 'i' || ch == 'x') {
                if (cnt[i] != 1) ok = false;
            } else {
                if (cnt[i] != 0) ok = false;
            }
        }
        cout << (ok ? "YES\n" : "NO\n");
    }
    return 0;
}