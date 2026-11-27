#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

void solve() {
    int l, a, b;
    cin >> l >> a >> b;

    int visited[l] = {0};
    int j = 0;
    while( !visited[j]){
        visited[j] = 1;
        j =  ( j + a) % l;
    }

    int visited2[l] = {0};

    j = 0;
    while( !visited2[j]){
        visited2[j] = 1;
        j =  ( j + b) % l;
    }
    int cnt = 0;

    for (int i = 0; i < l; i++)
    {
        if(visited[i] == visited2[i] && visited[i] == 1){
            cnt++;
        }
    }

    cout << cnt << endl;
    

}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}