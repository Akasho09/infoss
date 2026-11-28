#include <bits/stdc++.h>
using namespace std;

long long helper(const vector<vector<long long>>& a, long long C , int i , int j) {
    // base
    if(i==a.size() && j==a[0].size()) return 0;

    // right
    int r ;
    if(a[i][j+1]>=a[i][j]) r = a[i][j+1] + helper(a, C , i , j+1);
    else r = C + a[i][j] + helper(a, C , i , j+1)


    // dowm
        // if not >

}
long long minCost(const vector<vector<long long>>& a, long long C) {

    return helper();


}

struct TestCase {
    vector<vector<long long>> arr;
    long long C;
    long long expected;
};

int main() {
    vector<TestCase> tests = {
        {{{5}}, 3, 5},
        {{{1,2,3}}, 0, 6},
        {{{3,2,1}}, 5, 11},
        {{{1,2},{3,4}}, 10, 7},
        {{{1,5},{2,1}}, 4, 8},
        {{{1,3},{2,1}}, 0, 4},
        {{{4,3},{5,2}}, 1, 10},
        {{{2,2},{2,2}}, 100, 6},
        {{{1},{3},{2}}, 7, 13},
        {{{1,9,3},{2,1,4},{5,6,2}}, 3, 19},
        {{{1,5,2},{3,4,1},{2,6,7}}, 2, 18},
        {{{5,4,3},{6,2,1},{7,8,9}}, 10, 31},
        {{{3,2,5},{1,4,6},{9,2,1}}, 0, -1},
        {{{1,3,2,4},{2,1,5,3},{3,4,1,6}}, 5, 22},
    };

    // Stress 1: all equal
    {
        vector<vector<long long>> a(400, vector<long long>(400, 1000000000LL));
        tests.push_back({a, 1000000000LL, 799000000000LL});
    }
    // Stress 2: strictly decreasing along any path
    {
        vector<vector<long long>> a(400, vector<long long>(400));
        for (int i = 0; i < 400; i++)
            for (int j = 0; j < 400; j++) a[i][j] = 1000000000LL - i - j;
        tests.push_back({a, 1000000000LL, 799999681199LL});
    }
    // Stress 3: single cell
    tests.push_back({{{1000000000LL}}, 1000000000LL, 1000000000LL});

    int passed = 0;
    for (size_t i = 0; i < tests.size(); i++) {
        long long got = minCost(tests[i].arr, tests[i].C);
        bool ok = (got == tests[i].expected);
        passed += ok;
        cout << "Test " << i + 1 << ": " << (ok ? "PASS" : "FAIL")
             << " (expected " << tests[i].expected << ", got " << got << ")\n";
    }
    cout << passed << "/" << tests.size() << " tests passed\n";
    return 0;
}