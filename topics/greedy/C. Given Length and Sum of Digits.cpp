#include<bits/stdc++.h>

using namespace std;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int m, s; cin >> m >> s;
    if(m*9<s) {
        cout << -1 << " " << -1;
        return 0;
    }
    if(m != 1 && s == 0)
    {
        cout << -1 << " " << -1;
    }
    if(m == 1 && s == 0)
    {
        cout << 0 << " " << 0;
    }
    string ans1 = "", ans2 = "";
    int s1 = s, s2 = s;
    for(int i = 0; i<m; i++){
        int num = max(s1-9*(m-i-1), (i==0) ? 1 : 0);
        ans1 += num + '0';
        s1 -= num;
        int num1 = min(s2, 9);
        ans2 += num1 + '0';
        s2 -= num1;
    }
    cout << ans1 << " " << ans2;
    return 0;
}
