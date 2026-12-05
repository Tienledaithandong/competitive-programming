#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n), b(n);
    vector<pair<int,int>> diff(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    for(int i = 0; i<n; i++) cin >> b[i];
    for(int i = 0; i<n; i++){
        diff[i].first = b[i]-a[i];
        diff[i].second = i+1;
    }
    sort(diff.begin(), diff.end(), [](const pair<int,int> a, const pair<int,int> b){
         if(a.first == b.first) return a.second < b.second;
         return a.first > b.first;
    });
    for(int i = 0; i<n; i++){
        if(diff[i].first==diff[0].first) {
            cout << diff[i].second << " ";
        }
    }
}
