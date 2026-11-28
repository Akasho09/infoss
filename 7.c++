#include <iostream>
using namespace std;
void solve(int i , int j , int xor , vector<int>& W, int K , vector<bool>&v) {
    if(i >= W.size()) return;
    if(j<W.size()){
        xor = xor^W[j];
        if(xor<K) v[xor] = true;
        solve(i , j+1 , xor , W , K , v); 
        xor = xor^W[j];
    }else{
        solve(i+1 , i+1 , 0 , W , K , v); 
    }
}

int main(){
    vector<bool>v(n,false);
    solve(0,);
    return st.length();
}
// You are given an array W of N integers and an integer K.
// You can choose any subset of elements from the array, including the empty subset. 
//The XOR value of a chosen subset is defined as the bitwise XOR of all its elements. 
// The XOR value of the empty subset is (0).

// Your task is to determine the number of distinct XOR values that can be obtained by choosing subsets of the array, such that the resulting XOR value is less than or equal to K.

// Different subsets that produce the same XOR value should be counted only once.
    
// Constraints:

// 1 ≤ N ≤ 10⁵

// 1 ≤ W[i] ≤ 10⁵

// 1 ≤ K ≤ 10⁵