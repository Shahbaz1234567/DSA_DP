// Problem: Predict the Winner - LeetCode


#include<bits/stdc++.h>
using namespace std;

int dp[1001][1001];

int memodp(vector<int>&nums, int i, int j){
    // base condition: memoization check
    if(dp[i][j] != -1)
        return dp[i][j];
    
    // base case: only one element left
    if(i == j) {
        return dp[i][j] = nums[i];
    }
    
    // recursive case: current player chooses to maximize their score difference
    return dp[i][j] = max(
        nums[i] - memodp(nums, i+1, j),    // Take first, opponent plays optimally on rest
        nums[j] - memodp(nums, i, j-1)     // Take last, opponent plays optimally on rest
    );
}

bool predictTheWinner(vector<int>& nums) {
    int n = nums.size();
    memset(dp, -1, sizeof(dp));
    
    // If the score difference is >= 0, Player 1 wins or ties
    return memodp(nums, 0, n-1) >= 0;
}

int main() {
    // Test case with your input: [1,5,2,4,6] -> Expected output: true
    vector<int> nums1 = {1, 5, 2, 4, 6};
    cout << "Test case 1: ";
    for(int x : nums1) cout << x << " ";
    cout << "\nPlayer 1 can win: " << (predictTheWinner(nums1) ? "true" : "false") << endl;
    
    // Original test case: [1,5,2] -> Expected output: false
    vector<int> nums2 = {1, 5, 2};
    cout << "\nTest case 2: ";
    for(int x : nums2) cout << x << " ";
    cout << "\nPlayer 1 can win: " << (predictTheWinner(nums2) ? "true" : "false") << endl;
    
    // Test case: [1,5,233,7] -> Expected output: true  
    vector<int> nums3 = {1, 5, 233, 7};
    cout << "\nTest case 3: ";
    for(int x : nums3) cout << x << " ";
    cout << "\nPlayer 1 can win: " << (predictTheWinner(nums3) ? "true" : "false") << endl;
    
    return 0;
}


