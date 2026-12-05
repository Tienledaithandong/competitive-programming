#include <bits/stdc++.h>

struct Point{
    long long x, y;
    int t, id;
};

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<Point> p;
    long long total_x = 0, total_y = 0;
    for(int i = 0; i<n; i++){
        int x, y; cin >> x >> y;
        total_x += x;
        total_y += y;
        p.push_back({x,y,1,-1});
    }
    for(int i = 0; i<q; i++){
        int x, y; cin >> x >> y;
        p.push_back({x,y,2,i});
    }
    sort(p.begin(), p.end(), [&](Point a, Point b){
         if(a.x != b.x) return a.x < b.x;
         return a.t < b.t;
    });
    long long cnt_l = 0;
    long long sum_l = 0;
    vector<long long> diff_x(q), diff_y(q);
    for(int i = 0; i<n+q; i++){
        if(p[i].t == 1){
            cnt_l++;
            sum_l += p[i].x;
        } else {
            long long cnt_r = n-cnt_l;
            long long sum_r = total_x-sum_l;
            diff_x[p[i].id] = p[i].x*cnt_l - sum_l + sum_r - p[i].x * cnt_r;
        }
    }
    sort(p.begin(), p.end(), [&](Point a, Point b){
         if(a.y != b.y) return a.y < b.y;
         return a.t < b.t;
    });
    cnt_l = 0;
    sum_l = 0;
    for(int i = 0; i<n+q; i++){
        if(p[i].t == 1){
            cnt_l++;
            sum_l+=p[i].y;
        } else{
            long long cnt_r = n - cnt_l;
            long long sum_r = total_y - sum_l;
            diff_y[p[i].id] = p[i].y*cnt_l - sum_l + sum_r - p[i].y * cnt_r;
        }
    }
    for(int i = 0; i<q; i++){
        cout << diff_y[i] + diff_x[i] << "\n";
    }
}
