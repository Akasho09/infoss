#include <iostream>
using namespace std;    

int helper(int i , long long curr , const string& S, long long C, long long h , vector<vector<int>>&dp) {
    if(i==S.size() && curr==h) return 0;
    else if(i==S.size() || curr<0 || curr>C) return 1000000;
    if(dp[i][curr]!=-1) return dp[i][curr];

    int a = 1+helper(i+1 , curr , S , C , h , dp);
    int b;
    if(S[i]=='0') b = helper(i+1 , curr-1 , S , C , h , dp);
    else b = helper(i+1 , curr+1 , S , C , h , dp);

    return dp[i][curr] = min(a,b);
}
int minDeletions(const string& S, long long C, long long h) {
    vector<vector<int>>dp(S.size() , vector<int>( C+1 , -1));
    return helper(0 , 0 , S , C , h , dp);
}

int main() {
    cout << minDeletions("110" , 2 , 0);
}
/*
Log Deletions (Medium)
Problem statement

A plane's flight log is a binary string S of length n. The plane starts at height 0.

'1' means the plane goes up by one unit.
'0' means the plane goes down by one unit.

You may delete any characters from S (possibly none). The remaining characters keep their original order and are processed from left to right.

Delete the minimum number of characters so that, after the deletions:

The height never leaves the range [0, C] at any point, including the start.
The plane ends at exactly height h.

Print the minimum number of deletions. If it is impossible, print -1.

Input format
n C h
S
n: length of the log
C: maximum allowed height
h: required final height
S: the log string

(Or, in function form: int minDeletions(string S, int C, int h).)

Output format

A single integer, the minimum number of deletions, or -1 if no valid way exists.

Constraints

These aren't in your notes, so I assumed them from the O(n · min(n, C)) complexity. Replace them with the real ones from the problem.

1 ≤ n ≤ 5000
0 ≤ C ≤ 10⁹
0 ≤ h ≤ C
S[i] is '0' or '1'
*/