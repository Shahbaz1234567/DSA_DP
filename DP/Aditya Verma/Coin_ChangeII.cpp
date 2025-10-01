// Leetcode 518. Coin Change II: You are given an integer array coins representing coins of different denominations and an integer amount representing a total amount of money.

//Return the fewest number of coins that you need to make up that amount. If that amount of money cannot be made up by any combination of the coins, return -1.

// You may assume that you have an infinite number of each kind of coin.

#include<bits/stdc++.h>
using namespace std;

int safe_add(int a, int b) {
    if (a > INT_MAX - b) return INT_MAX;
    return a + b;
}

int Count(vector<int>& coins, int amount){
    int n=coins.size();
int dp[n+1][amount+1];

  for(int i=0;i<n+1;i++)
  for(int j=0;j<amount+1;j++)
   if(i==0&&j!=0)
   dp[i][j]=0;
   else if(j==0&&i!=0)
   dp[i][j]=1;

   for(int i=1;i<n+1;i++){
    for(int j=1;j<amount+1;j++){
        if(coins[i-1]<=j){
            dp[i][j]=safe_add((dp[i][j-coins[i-1]]),(dp[i-1][j]));    
        }
        else dp[i][j]=dp[i-1][j];

    }
    
   }
 return dp[n][amount];
}

int main(){
    int n;
    cin>>n;
    vector<int>v(n);

    for(int i=0;i<n;i++)
    cin>>v[i];
int amount;
cin>>amount;
    cout<<Count(v,amount)<<"\n";
}
