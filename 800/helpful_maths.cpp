#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 1000000007

void solve(string exp) {
    // Your code here
    vector<int> temp;
    for (int i = 0; i < exp.size(); i++)
    {
        if(exp[i] != '+'){
            temp.push_back(exp[i] - '0');
        }
    }

    sort(temp.begin(), temp.end());

    string ans;

    for (int i = 0; i < temp.size(); i++)
    {
        ans += temp[i] + '0';
        ans += '+';
    }

    cout << ans.substr(0, ans.size()-1);
    

    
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
        string exp;
        cin >> exp;

        solve(exp);
    }
    return 0;
}