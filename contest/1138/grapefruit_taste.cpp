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
    ll n, k, p;
    cin >> n >> k >> p;
    priority_queue<ll, vector<ll>, greater<ll>> pq;
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        pq.push(x);
    }

    ll sum = 0;
    ll ans = 0;
    while (!pq.empty())
    {
        bool breakOuter = false;
        for (int i = 0; i < k; i++)
        {
            if (pq.empty())
            {
                breakOuter = true;
                break;
            }
            sum += pq.top();
            pq.pop();
        }
        if (breakOuter)
        {
            ans += sum;
            break;
        }


        if (sum >= p)
        {
            ans += sum;
            break;
        }
        else
        {
            ans += p;
            sum = 0;
        }
    }

    while (!pq.empty())
    {
        ans += pq.top();
        pq.pop();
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