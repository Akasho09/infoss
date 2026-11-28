#include <iostream>
using namespace std;

long long helper(const vector<long long>& P, const vector<int>& F, long long G , int i , bool f , vector<vector<int>>&dp) {
    // base
    if(i>=P.size()) return 0;
    if(f && dp[i][1]!=-1){ return dp[i][1];}
    if(!f && dp[i][0]!=-1){ return dp[i][0];}

    // select 
    int a = 0;
    if(f==F[i]){
        a = P[i] + max(helper(P , F , G , i+G+1 , !F[i] , dp) , helper(P , F , G , i+G+G+1 , F[i] , dp));
    }

    // dont select 
    int b = 0;
    if(i<P.size()-1) b = helper(P , F , G , i+1 , F[i+1] , dp);

    int c = max(a,b);
    if(f) dp[i][1] = c; 
    if(!f) dp[i][0] = c; 
    return c;
}
long long maxPower(const vector<long long>& P, const vector<int>& F, long long G) {
    vector<vector<int>>dp(F.size(),vector<int>(2,-1));
    return helper(P , F , G , 0 , F[0] , dp);
}

struct TestCase {
    vector<long long> P;
    vector<int> F;
    long long G;
    long long expected;
};

int main() {
    vector<TestCase> tests = {
        {{1, 2, 3},              {0, 1, 0},             0, 6},
        {{5, 10, 5},             {0, 0, 0},             1, 10},
        {{4, 5, 6, 7},           {0, 1, 0, 1},          1, 11},
        {{3, 1, 4, 1, 5},        {0, 1, 0, 1, 0},       1, 8},
        {{10, 1, 1, 10, 1, 1, 10}, {0, 1, 1, 1, 0, 0, 0}, 2, 30},
        {{1, 2, 3},              {0, 1, 0},             3, 3},
        {{7},                    {1},                   1, 7},
        {{0, 0},                 {0, 1},                0, 0},
    };

    // Stress case 1: N = 1e5, all P = 1e9, G = 0 -> take everything
    {
        int n = 100000;
        vector<long long> P(n, 1000000000LL);
        vector<int> F(n);
        for (int i = 0; i < n; i++) F[i] = i % 2;
        tests.push_back({P, F, 0, 100000000000000LL});
    }
    // Stress case 2: G = N -> only a single index can be chosen
    {
        int n = 100000;
        vector<long long> P(n, 5);
        P[54321] = 999999999LL;
        vector<int> F(n, 0);
        tests.push_back({P, F, n, 999999999LL});
    }

    int passed = 0;
    for (size_t i = 0; i < tests.size(); i++) {
        long long got = maxPower(tests[i].P, tests[i].F, tests[i].G);
        bool ok = (got == tests[i].expected);
        passed += ok;
        cout << "Test " << i + 1 << ": " << (ok ? "PASS" : "FAIL")
             << " (expected " << tests[i].expected << ", got " << got << ")\n";
    }
    cout << passed << "/" << tests.size() << " tests passed\n";
    return 0;
}