#include <iostream>

using namespace std;

string to_string(int x ){
    string ans;
    while(x){
        ans += x % 10 + '0';
        x /= 10;
    }

    return ans;
}

int main(){
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        string s;

        cin >> s;

        string ans;

        if(s.size() > 10){
            ans += s[0];
            ans += to_string(s.size() -2 );
            ans += s[s.size() - 1];
        }else{
            ans = s;
        }

        cout << ans << endl;

    }
    
}