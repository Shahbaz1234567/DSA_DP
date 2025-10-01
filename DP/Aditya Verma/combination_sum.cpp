//https://leetcode.com/problems/combination-sum/

/*
  Today task:

  https://leetcode.com/problems/combination-sum/

  https://leetcode.com/problems/word-break/

  https://leetcode.com/problems/minimum-cost-to-cut-a-stick/submissions/1635196282/

  https://leetcode.com/problems/minimum-cost-for-tickets/description/

  https://leetcode.com/problems/minimum-cost-for-tickets/description/

  https://leetcode.com/problems/frog-jump/
  
*/



class Solution {
public:
vector<vector<int>> find_Subset_sum(vector<int>& v, int sum, int n) {
    
    vector<vector<vector<vector<int>>>> dp(n + 1, vector<vector<vector<int>>>(sum + 1));
    
    // Initialize dp table for sum 0
    for (int i = 0; i <= n; i++) {
        dp[i][0] = {{}};  // Empty set is valid for sum 0
    }
    
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= sum; j++) {
            // Don't include current element
            dp[i][j] = dp[i-1][j];
            
            // Include current element if possible
            if (v[i-1] <= j) {
                vector<vector<int>> with_current = dp[i-1][j-v[i-1]];
                
                for (auto subset : with_current) {
                    subset.push_back(v[i-1]);
                    dp[i][j].push_back(subset);
                }
            }
        }
    }
    
    return dp[n][sum];
}

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
    int tsum=0;
    for(auto x:v)
    tsum+=x;
/*
  s1-s2=diff // when s1>s2  
  s1+s2=tsum
  => 2s1=diff+tsum


  */
  
    int s1=(target+tsum)/2;
    if (target > tsum)
        return {{}};

    if ((target + tsum) % 2 != 0)
        return {{}};

    return count_Subset_sum(v,s1,n);
    }
};