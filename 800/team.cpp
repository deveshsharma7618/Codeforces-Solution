#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 1000000007

int solve(vector<vector<int>> &mat) {
    int ans = 0;
    for(int i = 0; i < mat.size(); i++){
        int agree = 0;
        for (int j = 0; j < 3; j++)
        {
            if(mat[i][j] == 1){
                agree++;
            }
        }

        if(agree >= 2){
            ans++;
        }
        
    }

    return ans;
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
    cin >> t;
    
    vector<vector<int>> mat(t, vector<int> (3));

    for (int i = 0; i < t; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin >> mat[i][j];
        }
        
    }
    
    int ans = solve(mat);
    cout << ans << endl;

    return 0;
}   