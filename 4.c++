#include <iostream>
#include <vector>
using namespace std;

long long fn(int e, int r, int n, vector<vector<int>>& days , int ans) {
        
    retunr max(fn(e , ))

}
long long solve(int e, int r, int n, vector<vector<int>>& days) {
    int ans = 0;
    fn(e, r, n, days , ans);
    return ans;
}

int main() {
    vector<vector<vector<int>>> tests = {
        {{5,10,1}},
        {{2,5,0}, {3,4,0}, {1,8,0}},
        {{2,5,1}, {3,2,1}, {1,8,1}},
        {{4,3,0}, {2,8,1}, {3,2,0}, {1,10,1}},
        {{2,10,1}, {2,5,1}, {2,8,0}, {2,3,0}},
        {{100000,50000,1}, {200000,10000,0}, {150000,30000,1}}
    };

    for (auto &t : tests)
        cout << solve(t.size(), t) << endl;

    return 0;
}