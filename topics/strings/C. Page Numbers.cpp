#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; cin >> s;
    stringstream ss(s);
    set<int> st;
    string num;
    while(getline(ss, num, ',')){
        st.insert(stoi(num));
    }
    vector<int> v(st.begin(), st.end());
    vector<string> res;
    int i = 0;
    while(i<(int)v.size()){
        int j = i;
        while(j+1<(int)v.size() && v[j]+1 == v[j+1]) j++;
        if(i == j){
            res.push_back(to_string(v[i]));
        } else {
            res.push_back(to_string(v[i])+"-"+to_string(v[j]));
        }
        i = j+1;
    }
    for(int k = 0; k<(int)res.size(); k++){
        if(k) cout << ",";
        cout << res[k];
    }
}
