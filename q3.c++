#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

long long solve(int n, vector<vector<int>>& crops) {
    vector<pair<int , int>>p1 , p0;
    for(int i=0;i<crops.size();i++){
        if(crops[i][2]==0){
            p0.push_back({crops[i][0] , crops[i][1]});
        }else {
            p1.push_back({crops[i][0] , crops[i][1]});
        }
    }

    sort(p0.begin() , p0.end() , [](const auto&a , const auto&b){
        return a.first < b.first;
    });
    sort(p1.begin() , p1.end() , [](const auto&a , const auto&b){
        return a.first < b.first;
    });

    int timey = 0 , ans = 0;
    for(int i=0;i<p1.size();i++){
        timey+=p1[i].first;
        ans=max(ans , timey+p1[i].second);
    }
    for(int i=0;i<p0.size();i++){
        timey+=p0[i].first;
        ans=max(ans , timey+p0[i].second);
    }

    return ans;
}

int main() {
    // Sample 1
    vector<vector<int>> crops1 = {
        {2, 5, 1},
        {3, 2, 1},
        {1, 8, 0},
        {4, 3, 0}
    };

    cout << solve(4, crops1) << endl; // Expected: 14

    // Sample 2
    vector<vector<int>> crops2 = {
        {1, 10, 1},
        {2, 2, 1},
        {3, 5, 0}
    };

    cout << solve(3, crops2) << endl; // Expected: 11

    return 0;
}