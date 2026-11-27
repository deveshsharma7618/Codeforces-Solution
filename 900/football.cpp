#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 1000000007

void solve(string &s) {
    // Your code here
    int count = 1;
    char team = s[0];
    bool dangerous = false;
    for (int i = 1; i < s.size(); i++)
    {
        if(s[i] == team){
            count++;
        }else{
            if(count >= 7){
                dangerous = true;
                break;
            }else{
                count = 1;
                team = s[i];
            }
        }
    }

    if(dangerous || count >= 7){
        cout << "YES";
    }else{
        cout<<"NO";
    }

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
        string s;
        cin >> s;
        solve(s);
    }
    return 0;
}