#include<bits/stdc++.h>
using namespace std;

bool IsSubset(vector<int>arr, int sum,int n){
   int dp[n+1][sum+1];

   for(int i=0;i<n+1;i++)
   for(int j=0;j<sum+1;j++)
    if(i==0)
    dp[i][j]=false;
    else if(j==0)// 0 sum ka 1 subset hoga
    dp[i][j]=true;

    for(int i=1;i<n+1;i++){
        for(int j=1;j<sum+1;j++){
            if(arr[i]<=j)
            dp[i][j]=(dp[i-1][j-arr[i-1]]||dp[i][j]);
            else
            dp[i][j]=dp[i-1][j];
        }
    }
 return dp[n][sum];
}

bool EqualSumPart(vector<int>v){
    int tSum=0;
    int n=v.size();
    for(int i=0;i<n;i++)
    tSum+=v[i];

    if(tSum%2!=0){
        return false;
    }
    else
    return IsSubset(v,tSum/2,n);
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);

        for(int i=0;i<n;i++)
        cin>>v[i];

        if(EqualSumPart(v)==true)
        cout<<"true";
        else cout<<"false";

    }
return 0;    
}