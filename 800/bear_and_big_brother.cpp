#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 1000000007

void solve(int a, int b) {
    // Your code here
    int years = 0;
    while( a <= b){
        a *= 3;
        b *= 2;
        years++;
    }

    cout << years << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ll t = 1;
    // cin >> t;
    while (t--) {

        int a,b;
        cin >> a >> b;

        solve(a, b);
    }
    return 0;
}