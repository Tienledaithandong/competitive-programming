#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        long long n; cin >> n;
        int sum = 0;
        vector<int> digit;
        while(n>0){
            sum+=n%10;
            n/=10;
            digit.push_back(n%10);
        }
        digit.back()--;
        sort(digit.rbegin(), digit.rend());
        sum-=9;
        int i = 0;
        while(sum>=0){
            sum-=digit[i];
            //cout << sum << "\n";
            i++;
        }
        cout << i << "\n";
    }
}
