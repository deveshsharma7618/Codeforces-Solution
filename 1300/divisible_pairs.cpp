#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;

#define fast_io                       \
    ios_base::sync_with_stdio(false); \
    cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

void solve()
{
    int n, x, y;
    cin >> n >> x >> y;

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (abs(arr[i] + arr[j]) % x == 0 && abs(arr[i] - arr[j]) % y == 0)
            {
                ans++;
            }
        }
    }

    cout << ans << endl;
}

int main()
{
    fast_io;
    int t = 1;
    cin >> t;
    while (t--)
        solve();
    return 0;
}