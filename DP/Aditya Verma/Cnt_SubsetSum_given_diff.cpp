// Count Subsets Sum with given difference: https://www.geeksforgeeks.org/problems/partitions-with-given-difference/1
// Q: Given an array arr[], partition it into two subsets(possibly empty) such that each element must belong to only one subset. Let the sum of the elements of these two subsets be sum1 and sum2. Given a difference d, count the number of partitions in which sum1 is greater than or equal to sum2 and the difference between sum1 and sum2 is equal to d. 


// ------ This is same problem of Target Sum: https://leetcode.com/problems/target-sum/description/

#include<bits/stdc++.h>
using namespace std;

int count_Subset_sum(vector<int>&v,int sum, int n){
/*
  int dp[n+1][sum+1];

  for(int i=0;i<n+1;i++)
  for(int j=0;j<sum+1;j++)
   if(i==0&&j!=0)
      dp[i][j]=0;
    else if(j==0)
      dp[i][j]=1;
*/
vector<vector<int>> dp(n + 1, vector<int>(sum + 1, 0));

    // Initialize dp table
    for (int i = 0; i <= n; i++) {
        dp[i][0] = 1; // Sum 0 is always possible
    }

   for(int i=1;i<n+1;i++){
    for(int j=0;j<sum+1;j++){
        if(v[i-1]<=j){
            dp[i][j]=(dp[i-1][j-v[i-1]])+(dp[i-1][j]);
        }
        else dp[i][j]=dp[i-1][j];
    }
   }
 return dp[n][sum];  

}

int count_Subset_sum_with_diff(vector<int>&v, int diff, int n){
    int tsum=0;
    for(auto x:v)
    tsum+=x;
/*
  s1-s2=diff // when s1>s2  
  s1+s2=tsum
  => 2s1=diff+tsum


  */
  
    int s1=(diff+tsum)/2;
    if (diff > tsum)
        return 0;

    if ((diff + tsum) % 2 != 0)
        return 0;

    return count_Subset_sum(v,s1,n);
}

int main(){
  int t;
  cin>>t;
  while(t--){
    int n,diff;
    cin>>n;
    vector<int>v(n);

    for(int i=0;i<n;i++)
    cin>>v[i];

    cin>>diff;
 cout<<count_Subset_sum_with_diff(v,diff,n)<<"\n";

  }
}

/*
          
         t= 3                      
input:                                  output:
4
5 2 6 4
3
                                  1
4
1 1 1 1
0
                                   6
7
1 2 1 0 1 3 3
11
                                    2


*/