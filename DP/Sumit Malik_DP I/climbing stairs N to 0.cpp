// climbing stairs N to 0 with jump og 1,2 & 3
#include<bits/stdc++.h>
using namespace std;
// Tabulation method
int cntpaths(int n){
	int dp[n+1];
	dp[0]=1;
	
	for(int i=1;i<=n;i++){
		if(i==1)
		dp[i]=dp[i-1];
		else if(i==2)
		dp[i]=dp[i-1]+dp[i-2];
		else{
			dp[i]=dp[i-1]+dp[i-2]+dp[i-3];
		}
	}
	return dp[n];
}

// Memoization

//int cntpaths_memo(int n,vector<int>dp){
int cntpaths_memo(int n){
	if(n==0)
	return 1;
	else if(n<0)return 0;
	/*
	if(dp[n]>0)
	return dp[n];
	
	int res1=cntpaths_memo(n-1,dp);
	int res2=cntpaths_memo(n-2,dp);
	int res3=cntpaths_memo(n-3,dp);
	int res=res1+res2+res3;
	
	dp[n]=res;
	return res;
	*/
	
	int res1=cntpaths_memo(n-1);
	int res2=cntpaths_memo(n-2);
	int res3=cntpaths_memo(n-3);
	int res=res1+res2+res3;
	
	return res;
	
}


int main(){
int n;
cin>>n;
vector<int>dp(n+1);
// Tabulation
cout<<cntpaths(n)<<endl;

//cout<<cntpaths_memo(n,dp);
cout<<cntpaths_memo(n);
return 0;	
}
