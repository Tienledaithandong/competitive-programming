#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    auto check = [&](int x)->bool{
        int sum = 1;
        for(int i = 2; i*i<=x; i++){
            if(i*i==x) sum+=i;
            else if(x % i == 0){
                sum += i + x/ i;
            }
        }
        return sum > x;
    };
    while(true){
        if(check(n)){
            cout << n;
            break;
        }
        else n++;
    }
}
