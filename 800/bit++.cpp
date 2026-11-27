#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;
#define ll long long
#define mod 1000000007





int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ll t = 1;
    cin >> t;

    string s;

    int x = 0;
    while (t--) {
        cin >> s;
        if(s == "++X" || s == "X++") {
            x++;
        } else if(s == "--X" || s == "X--") {
            x--;
        }
    }

    cout << x << endl;
    return 0;
}