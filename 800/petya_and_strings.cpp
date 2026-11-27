#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 1000000007

void solve(string s1, string s2)
{
    // Your code here
    int flag = 0;
    for (int i = 0; i < s1.size(); i++)
    {
        char ch1 = s1[i], ch2 = s2[i];
        if (ch1 >= 'A' && ch1 <= 'Z')
        {
            ch1 = ch1 - 'A' + 'a';
        }

        if (ch2 >= 'A' && ch2 <= 'Z')
        {
            ch2 = ch2 - 'A' + 'a';
        }

        if(ch1 < ch2){
            cout << -1 << endl;
            flag = 1;
            break;
        }else if( ch1 > ch2){
            flag = 1;
            cout << 1 << endl;
            break;
        }
    }

    if( flag == 0){
        cout << 0 << endl;
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ll t = 1;
    // cin >> t;
    while (t--)
    {
        string s1, s2;
        cin >> s1;
        cin >> s2;
        solve(s1, s2);
    }
    return 0;
}