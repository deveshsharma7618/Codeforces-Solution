#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

void solve() {
    int n,k ;
    cin >> n >> k;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    if( k == 1){
        bool same = true;
        for (int i = 0; i < n-1; i++)
        {
            if(arr[i] > arr[i+1]){
                cout << "NO\n";
                same = false;
                break;
            }
        }
        
        if(same){
            cout << "YES\n";
        }
    }else{
        cout << "YES\n";
    }

    
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}