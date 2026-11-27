#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

void solve() {
    string s;
    cin >> s;

    int f[2] = {0,0};

    for (int i = 0; i < s.size(); i++)
    {
        f[s[i] - '0']++;
    }

    int j = 0;

    for (j = 0; j < s.size(); j++)
    {
        int k = s[j] - '0' == 1 ? 0 : 1;
        if(f[k] >= 1){
            f[k]--;
        }else{
            break;
        }
    }

    cout << s.size() - j << endl;
    

    
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}