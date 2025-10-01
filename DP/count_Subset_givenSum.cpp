//cout subset with given sum: https://www.geeksforgeeks.org/problems/perfect-sum-problem5633/1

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


int main(){
  int t;
  cin>>t;
  while(t--){
    int n,sum;
    cin>>n;
    vector<int>v(n);

    for(int i=0;i<n;i++)
    cin>>v[i];

    cin>>sum;
 cout<<count_Subset_sum(v,sum,n)<<"\n";

  }
}
