#include<bits/stdc++.h>
using namespace std;

bool IsSubset(vector<int>&v, int sum,int n){
    int dp[n+1][sum+1];

    for(int i=0;i<n+1;i++)
    for(int j=0;j<sum+1;j++)
     if(i==0&&j==0)
     dp[i][j]=true;
    else if(i!=0&&j==0)
    dp[i][j]=true;
    else if(i==0&&j!=0)
    dp[i][j]=false;

    for(int i=1;i<n+1;i++){
        for(int j=1;j<sum+1;j++){
            if(v[i-1]<=j){
                dp[i][j]=(dp[i-1][j-v[i-1]]||dp[i-1][j]);
            }
            else{
                dp[i][j]=dp[i-1][j];
            }
        }
    }
    return dp[n][sum];
}



int main(){
    int n;
    cin>>n;
    vector<int>v(n);

    for(int i=0;i<n;i++)
    cin>>v[i];
int sum;
cin>>sum;
    if(IsSubset(v,sum,n))
    cout<<"true";
    else
    cout<<"false";
}